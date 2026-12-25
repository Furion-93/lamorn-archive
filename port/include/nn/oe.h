#pragma once
// nn::oe replacement: operation / performance mode, notifications, language, display resolution.
#include "nn/Common.h"
#include "nn/os.h"
#include "nn/settings.h"

namespace nn::oe {

enum OperationMode { OperationMode_Handheld = 0, OperationMode_Console = 1 };
enum PerformanceMode { PerformanceMode_Invalid = -1, PerformanceMode_Normal = 0, PerformanceMode_Boost = 1 };
enum CpuBoostMode { CpuBoostMode_Normal = 0, CpuBoostMode_FastLoad = 1 };

// Notification message ids (the game's main loop handles 30/31 as mode changes)
constexpr uint32_t MessageResume = 4;
constexpr uint32_t MessageOperationModeChanged = 30;
constexpr uint32_t MessagePerformanceModeChanged = 31;

void Initialize();
OperationMode GetOperationMode();
PerformanceMode GetPerformanceMode();
void SetCpuBoostMode(CpuBoostMode mode);
void SetPerformanceConfiguration(PerformanceMode mode, int configuration);
int GetPerformanceConfiguration(PerformanceMode mode);
void SetOperationModeChangedNotificationEnabled(bool enabled);
void SetPerformanceModeChangedNotificationEnabled(bool enabled);
void SetResumeNotificationEnabled(bool enabled);
bool TryPopNotificationMessage(uint32_t* message);
settings::LanguageCode GetDesiredLanguage();
void GetDefaultDisplayResolution(int* width, int* height);
void GetDefaultDisplayResolutionChangeEvent(os::SystemEvent* event);

// port: switch between docked and handheld (posts the notifications the game enabled)
void SetHostOperationMode(OperationMode mode);
CpuBoostMode GetHostCpuBoostMode();

}  // namespace nn::oe
