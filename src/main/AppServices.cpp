// Platform info block written at startup (RunMain -> InitAppServices). It lives in a small static
// arena (4 KB at 0x7101829000). Names are guesses; the values are the platform name, the operation
// and performance mode as letters and the CPU / GPU / memory clocks in MHz of the current performance
// configuration.
#include "main/App.h"
#include "memory/StaticAlloc.h"
#include "util/FormatString.h"

// a performance configuration of nn::oe for the boost mode
static constexpr u32 kBoostConfig = 0x92220008;

extern u8 gStaticArena[0x1000];  // 0x7101829000
extern size_t gStaticArenaUsed;  // 0x710182A000

// 0x710097CDD0, inline in InitAppServices
void* StaticAlloc(size_t size) {
    if (!size)
        return nullptr;
    if (gStaticArenaUsed + size > sizeof(gStaticArena))
        return nullptr;  // cold
    void* ptr = gStaticArena + gStaticArenaUsed;
    gStaticArenaUsed += size;
    return ptr;
}

// allocation in the static arena; null when it is full
struct StaticArenaTag {};
inline void* operator new(size_t size, StaticArenaTag) noexcept {
    return StaticAlloc(size);
}

struct PlatformInfo {
    u64 mMagic = 0x49474E45;  // 0x00 "ENGI"
    char mPlatform[8];        // 0x08 "NX"
    u8 mVersion;              // 0x10, 4
    char mOperationMode;      // 0x11 'C' docked, 'H' handheld
    char mPerformanceMode;    // 0x12 'N' normal, 'B' boost
    u32 mCpuClock;            // 0x14, MHz
    u32 mGpuClock;            // 0x18
    u32 mMemClock;            // 0x1C
};
SIZE_ASSERT(PlatformInfo, 0x20);

extern PlatformInfo* gPlatformInfo;  // 0x710182A010
extern s32 gPerformanceMode;         // 0x710182A068
extern s32 gPerformanceConfig;       // 0x710182A070
extern u8 gPerformanceConfigValid;   // 0x710182A074

// 0x710097D6B0
void InitAppServices(App* app) {
    gPlatformInfo = new (StaticArenaTag{}) PlatformInfo();
    if (!gPlatformInfo)
        return;  // cold
    FormatString(gPlatformInfo->mPlatform, sizeof(gPlatformInfo->mPlatform), "%s", "NX");
    gPlatformInfo->mVersion = 4;
    char operationMode = reinterpret_cast<const u8&>(app->mIsConsole) == 1 ? 'C' : 'H';
    char performanceMode = gPerformanceMode == 0 ? 'N' : 'B';
    gPlatformInfo->mOperationMode = operationMode;
    gPlatformInfo->mPerformanceMode = performanceMode;
    PlatformInfo* info;
    if (gPerformanceConfigValid == 1) {
        switch (gPerformanceConfig) {
        case (s32)kBoostConfig:
            info = gPlatformInfo;
            info->mCpuClock = 1020, info->mGpuClock = 460, info->mMemClock = 1331;
            return;
        case 0x10001:
            info = gPlatformInfo;
            info->mCpuClock = 1020, info->mGpuClock = 768, info->mMemClock = 1600;
            return;
        case 0x20003:
            info = gPlatformInfo;  // cold
            info->mCpuClock = 1020, info->mGpuClock = 307, info->mMemClock = 1331;  // cold
            return;  // cold
        case 0x20004:
            info = gPlatformInfo;  // cold
            info->mCpuClock = 1020, info->mGpuClock = 384, info->mMemClock = 1331;  // cold
            return;  // cold
        }
    }
    info = gPlatformInfo;  // cold
    info->mCpuClock = 1, info->mGpuClock = 1, info->mMemClock = 1;  // cold
}
