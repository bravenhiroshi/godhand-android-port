package com.owaissseeee.godhand

import android.app.ActivityManager
import android.app.ApplicationExitInfo
import android.content.Context
import android.os.Build
import android.util.Log
import java.io.File
import java.text.SimpleDateFormat
import java.util.Date
import java.util.Locale
import java.util.concurrent.atomic.AtomicBoolean

object GodHandCrashHelper {
    private val installed = AtomicBoolean(false)
    private const val PREFS_NAME = "godhand_crash_prefs"
    private const val KEY_LAST_EXIT_TS = "last_seen_exit_ts"

    fun install(context: Context, processTag: String) {
        val cacheDir = File(context.filesDir, "godhand_cache").apply { mkdirs() }
        try {
            NativeBridge.setGameCacheDirectory(cacheDir.absolutePath)
        } catch (_: Throwable) {}

        if (!installed.compareAndSet(false, true)) return

        val prevHandler = Thread.getDefaultUncaughtExceptionHandler()
        Thread.setDefaultUncaughtExceptionHandler { thread, throwable ->
            try {
                val ts = SimpleDateFormat("yyyy-MM-dd HH:mm:ss", Locale.US).format(Date())
                val trace = Log.getStackTraceString(throwable)
                val report = buildString {
                    append("\n=== JVM CRASH REPORT ===\n")
                    append("Time: ").append(ts).append('\n')
                    append("Process: ").append(processTag)
                        .append(" | Thread: ").append(thread.name).append('\n')
                    append("Exception: ").append(throwable.javaClass.name)
                        .append(": ").append(throwable.message ?: "").append('\n')
                    append(trace)
                    if (!trace.endsWith('\n')) append('\n')
                }
                appendCrashDirect(cacheDir, report)
            } catch (_: Throwable) {
            } finally {
                prevHandler?.uncaughtException(thread, throwable)
            }
        }
    }

    fun syncOsExitReasons(context: Context): Boolean {
        if (Build.VERSION.SDK_INT < Build.VERSION_CODES.R) return false
        var addedNewCrash = false
        try {
            val am = context.getSystemService(Context.ACTIVITY_SERVICE) as? ActivityManager ?: return false
            val exits = am.getHistoricalProcessExitReasons(context.packageName, 0, 12)
            val prefs = context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            val lastSeen = prefs.getLong(KEY_LAST_EXIT_TS, 0L)
            var newestTs = lastSeen

            val cacheDir = File(context.filesDir, "godhand_cache").apply { mkdirs() }
            val df = SimpleDateFormat("yyyy-MM-dd HH:mm:ss", Locale.US)

            for (info in exits.sortedBy { it.timestamp }) {
                if (info.timestamp <= lastSeen) continue
                if (info.timestamp > newestTs) newestTs = info.timestamp

                val isGameProc = info.processName.endsWith(":game")
                if (!isGameProc) continue

                val desc = info.description ?: ""
                val isUnexpectedKill = when (info.reason) {
                    ApplicationExitInfo.REASON_CRASH,
                    ApplicationExitInfo.REASON_CRASH_NATIVE,
                    ApplicationExitInfo.REASON_LOW_MEMORY,
                    ApplicationExitInfo.REASON_ANR,
                    ApplicationExitInfo.REASON_EXCESSIVE_RESOURCE_USAGE,
                    ApplicationExitInfo.REASON_INITIALIZATION_FAILURE -> true
                    ApplicationExitInfo.REASON_SIGNALED ->
                        desc.contains("lmk", ignoreCase = true) ||
                        desc.contains("oom", ignoreCase = true) ||
                        (info.status != 9)
                    else -> false
                }
                if (!isUnexpectedKill) continue

                val reasonLabel = when (info.reason) {
                    ApplicationExitInfo.REASON_CRASH_NATIVE -> "NATIVE CRASH (SIGSEGV/SIGABRT)"
                    ApplicationExitInfo.REASON_CRASH -> "JVM EXCEPTION CRASH"
                    ApplicationExitInfo.REASON_LOW_MEMORY -> "LOW MEMORY / OOM KILL (LMK)"
                    ApplicationExitInfo.REASON_ANR -> "ANR (APP NOT RESPONDING)"
                    ApplicationExitInfo.REASON_SIGNALED -> "KILLED BY SIGNAL (status=${info.status})"
                    ApplicationExitInfo.REASON_EXCESSIVE_RESOURCE_USAGE -> "EXCESSIVE CPU/MEMORY KILL"
                    ApplicationExitInfo.REASON_INITIALIZATION_FAILURE -> "INITIALIZATION FAILURE"
                    else -> "ABNORMAL EXIT (reason=${info.reason})"
                }

                val pssMb = info.pss / 1024L
                val rssMb = info.rss / 1024L
                val entry = buildString {
                    append("\n=== OS PROCESS EXIT RECORD (").append(info.processName).append(") ===\n")
                    append("Time: ").append(df.format(Date(info.timestamp))).append('\n')
                    append("Reason: ").append(reasonLabel).append('\n')
                    append("Memory at exit: PSS=").append(pssMb).append(" MB | RSS=").append(rssMb).append(" MB\n")
                    if (desc.isNotBlank()) {
                        append("Details: ").append(desc).append('\n')
                    }
                }
                appendCrashDirect(cacheDir, entry)
                addedNewCrash = true
            }

            if (newestTs > lastSeen) {
                prefs.edit().putLong(KEY_LAST_EXIT_TS, newestTs).apply()
            }
        } catch (_: Throwable) {}
        return addedNewCrash
    }

    fun clearAllLogs(context: Context) {
        try {
            NativeBridge.clearSessionSpikeLog()
        } catch (_: Throwable) {}
        try {
            NativeBridge.clearCrashLog()
        } catch (_: Throwable) {}
        try {
            val logDir = File(context.filesDir, "godhand_cache/logs")
            File(logDir, "session_spikes.log").delete()
            File(logDir, "crash_log.txt").delete()
        } catch (_: Throwable) {}
    }

    private fun appendCrashDirect(cacheDir: File, text: String) {
        try {
            NativeBridge.recordCrashLog(text)
            return
        } catch (_: Throwable) {}
        try {
            val logDir = File(cacheDir, "logs").apply { mkdirs() }
            File(logDir, "crash_log.txt").appendText(text)
        } catch (_: Throwable) {}
    }
}

