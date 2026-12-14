#pragma once
#include <atomic>
#include <cstdint>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

class PS2Runtime;
struct R5900Context;

namespace godhand
{

class AzelCharacterManager
{
public:
    static AzelCharacterManager& instance();

    // Runtime configuration (thread-safe, zero-overhead relaxed atomic checks)
    void setPlayAsCharacter(int characterIndex); // 0 = Gene, 1 = Azel
    int getPlayAsCharacter() const { return m_playAs.load(std::memory_order_relaxed); }

    void setAzelDodgeEnabled(bool enabled);
    bool isAzelDodgeEnabled() const { return m_azelDodge.load(std::memory_order_relaxed); }

    bool isPlayableAzel() const { return m_playAs.load(std::memory_order_relaxed) == 1; }
    bool needsPackSync() const { return m_hasEverActivated.load(std::memory_order_relaxed); }
    bool isAzelDodgeActive() const {
        return m_azelDodge.load(std::memory_order_relaxed) || m_playAs.load(std::memory_order_relaxed) == 1;
    }

    // Hook registration (called once from FunctionHooks::attach)
    void attachHooks(PS2Runtime& runtime);

    // Per-frame lightweight check (returns immediately on single atomic check when both cheats OFF)
    void onFrameTick(uint8_t* rdram, PS2Runtime* runtime);

    // Clear volatile guest session caches on full reboot / save-state load
    void onGuestReset();

    // Direct entry hooks (called from cold __builtin_expect(..., 0) prologue guards so callDirectStatic sites are covered)
    bool onPlayerPackLoadEntry(uint8_t* rdram, R5900Context* ctx, PS2Runtime* runtime);
    void onPlayerModelInitEntry(uint8_t* rdram, R5900Context* ctx);
    void onDvdReadEntry(uint8_t* rdram, R5900Context* ctx, uint32_t nameGuestPtr);
    void onSeVoiceSetupEntry(uint8_t* rdram, R5900Context* ctx, PS2Runtime* runtime);
    void onSndUpdateEntry(uint8_t* rdram, R5900Context* ctx, PS2Runtime* runtime);
    void onSetEffectEntry(uint8_t* rdram, R5900Context* ctx);
    bool onSetMeshDisplayEntry(uint8_t* rdram, R5900Context* ctx);
    void onMoveMotionCutsceneGuard(uint8_t* rdram, R5900Context* ctx);
    void onPlayerAuraTickEntry(uint8_t* rdram, R5900Context* ctx);

private:
    AzelCharacterManager() = default;

    // Lazy runtime ISO / cdRoot extraction (background pre-warm on toggle avoids mid-game FPS drops)
    void prewarmAsync();
    bool ensureAfsIndexLoaded();
    bool readAfsFile(const char* fstPath, std::vector<uint8_t>& out);
    bool ensureGameplayPacksBuilt();
    void syncResidentPlayerPacksIfSafe(uint8_t* rdram, bool allowSyncBuild);

    // Non-destructive Gene <-> Azel Technique & Roulette loadout snapshot/restore
    void syncSaveLoadoutOnToggle(uint8_t* rdram);

    std::atomic<int>  m_playAs{0};     // 0 = Gene, 1 = Azel
    std::atomic<bool> m_azelDodge{false};
    std::atomic<bool> m_hasEverActivated{false};
    std::atomic<bool> m_prewarmStarted{false};
    std::atomic<bool> m_gameplayPacksReadyAtomic{false};

    std::mutex m_assetMutex;
    bool m_fstIndexed{false};
    bool m_useCdImage{false};
    std::string m_afsFilePath;
    uint64_t m_afsBaseBytes{0};
    uint32_t m_afsEntries{0};
    std::vector<uint64_t> m_afsToc; // packed (uint64_t(size) << 32) | offset
    std::unordered_map<std::string, uint32_t> m_fstToAfsIdx;

    bool m_gameplayPacksReady{false};
    std::vector<uint8_t> m_azelPack0; // Compacted Azel player ResPack (<= 0x1E5000 B)
    std::vector<uint8_t> m_azelPack1; // Azel Unleash Devil Hand (em7f, <= 0x19800 B)
    std::vector<uint8_t> m_genePack0; // Original pl/pl00.dat (padded to kPlayerPack0BufSize)
    std::vector<uint8_t> m_genePack1; // Original pl/pl01.dat (padded to kPlayerPack1BufSize)

    // Gene <-> Azel cCoreSaveData snapshot (non-destructive, applied once on toggle)
    bool m_hasGeneSnapshot{false};
    bool m_appliedAzelSession{false};
    std::vector<uint8_t> m_geneSaveSnapshot; // [0x098 .. 0x290)
    int m_lastPlayAsApplied{0};
    bool m_voiceLoadAttempted{false};
    uint32_t m_lastPlayerPack0Ptr{0};
};

} // namespace godhand
