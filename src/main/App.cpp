// The application: tells the console what it wants to know about, sets the clock, the region and the language.
#include "main/App.h"

namespace nn::oe {
enum PerformanceMode {
    PerformanceMode_Normal = 0,
    PerformanceMode_Boost = 1,
};
void Initialize();
void SetPerformanceModeChangedNotificationEnabled(bool);
void SetOperationModeChangedNotificationEnabled(bool);
void SetResumeNotificationEnabled(bool);
void SetPerformanceConfiguration(PerformanceMode, int);
}  // namespace nn::oe

namespace nn::time {
void Initialize();
void Finalize();
}  // namespace nn::time

namespace nn::pl {
bool IsRunningOnOunce();
}

extern s32 gPerformanceConfigBoost;    // 0x710182500C
extern s32 gPerformanceConfigNormal;   // 0x7101825010
extern u8 gTimeZone[];                 // 0x710182A078
extern bool gIsRunningOnOunce;         // 0x710182A0D4

int GetLanguageRegion();               // 0x710097E830
int GetLanguage();                     // 0x710097EB90
void DestroyTimeZone(void* zone);      // 0x7100D347EC
void PostTimeFinalize();               // 0x7100D33B38

// 0x710097C81C
App::App() : mIsConsole(true), mUnk0C(1.0f), mExitRequested(false) {
    EnsureEarlyInit();
    nn::oe::Initialize();
    nn::oe::SetPerformanceModeChangedNotificationEnabled(true);
    nn::oe::SetOperationModeChangedNotificationEnabled(true);
    nn::oe::SetResumeNotificationEnabled(true);
    nn::oe::SetPerformanceConfiguration(nn::oe::PerformanceMode_Boost, gPerformanceConfigBoost);
    nn::oe::SetPerformanceConfiguration(nn::oe::PerformanceMode_Normal, gPerformanceConfigNormal);
    UpdatePerformanceState(this);
    nn::time::Initialize();
    InitTimeZone(gTimeZone);
    gIsRunningOnOunce = nn::pl::IsRunningOnOunce();
    SetStartupValue4(GetLanguageRegion());
    SetStartupValue8(GetLanguage());
    u8 id[16] = {};
    FormatDeviceId(id);
}

// 0x710097C720
App::~App() {
    DestroyTimeZone(gTimeZone);
}

// 0x710097C70C
void App::Shutdown() {
    nn::time::Finalize();
    PostTimeFinalize();
}
