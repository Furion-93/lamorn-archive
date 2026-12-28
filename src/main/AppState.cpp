// What the application knows about the console: whether it is docked, how fast it runs, its id as text.
#include "main/App.h"

namespace nn::oe {
enum OperationMode {
    OperationMode_Handheld = 0,
    OperationMode_Console = 1,
};
enum PerformanceMode {
    PerformanceMode_Normal = 0,
    PerformanceMode_Boost = 1,
};
OperationMode GetOperationMode();
PerformanceMode GetPerformanceMode();
int GetPerformanceConfiguration(PerformanceMode);
}  // namespace nn::oe

namespace nn::util {
int TSNPrintf(char* buf, size_t size, const char* fmt, ...);
}

extern u8 gEarlyInitDone;                                // 0x710182A038, only bit 0 is tested (tbnz)
// last seen values + "seen" flags
extern nn::oe::OperationMode gOperationMode;             // 0x710182A060
extern u8 gOperationModeValid;                         // 0x710182A064
extern nn::oe::PerformanceMode gPerformanceMode;         // 0x710182A068
extern u8 gPerformanceModeValid;                       // 0x710182A06C
extern int gPerformanceConfig;                           // 0x710182A070
extern u8 gPerformanceConfigValid;                     // 0x710182A074

template <typename T>
static bool UpdateCached(T& value, u8& valid, T v) {
    if (valid == 1 && value == v)
        return false;
    value = v;
    valid = true;
    return true;
}
extern char gDeviceIdString[37];                         // 0x710182A0D5

void EarlyInit();  // 0x710097C934

// 0x710097C900
bool EnsureEarlyInit() {
    if (!(gEarlyInitDone & 1)) {  // cold
        EarlyInit();
        gEarlyInitDone = 1;
    }
    return true;
}

// 0x710097CA1C
void FormatDeviceId(const u8* id) {
    nn::util::TSNPrintf(gDeviceIdString, sizeof(gDeviceIdString),
                        "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x", id[0], id[1],
                        id[2], id[3], id[4], id[5], id[6], id[7], id[8], id[9], id[10], id[11], id[12], id[13],
                        id[14], id[15]);
}

// 0x710097CAB8
[[gnu::cold]] void UpdatePerformanceState(App* app) {
    nn::oe::OperationMode mode = nn::oe::GetOperationMode();
    if (UpdateCached(gOperationMode, gOperationModeValid, mode)) {
        if (mode == nn::oe::OperationMode_Console)
            app->mIsConsole = true;
        else if (mode == nn::oe::OperationMode_Handheld)  // cold
            app->mIsConsole = false;  // cold
    }
    nn::oe::PerformanceMode perf = nn::oe::GetPerformanceMode();
    UpdateCached(gPerformanceMode, gPerformanceModeValid, perf);
    UpdateCached(gPerformanceConfig, gPerformanceConfigValid, nn::oe::GetPerformanceConfiguration(perf));
}
