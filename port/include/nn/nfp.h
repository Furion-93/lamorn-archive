#pragma once
// nn::nfp (amiibo) replacement. The host has no NFC reader: the library initializes, but ListDevices finds
// no device (ResultNfcDeviceNotFound, as a console without an NFC controller reports), so the game's amiibo
// thread goes back to waiting. Layouts as the game uses them (AmiiboThreadMain 0x7100D33E10).
#include "nn/Common.h"
#include "nn/os.h"

namespace nn::nfp {

struct DeviceHandle {
    uint64_t handle;
};
struct ModelInfo {
    uint16_t characterId;
    uint8_t characterVariant;
    uint8_t nfpType;
    uint16_t numberingId;
    uint8_t seriesId;
    uint8_t reserved[57];
};
static_assert(sizeof(DeviceHandle) == 8, "DeviceHandle size");
static_assert(sizeof(ModelInfo) == 0x40, "ModelInfo size");

enum ModelType : int { ModelType_Amiibo = 0 };
enum MountTarget : int { MountTarget_Rom = 1, MountTarget_Ram = 2, MountTarget_All = 3 };

// module 115 (0x73)
constexpr Result ResultNfcDeviceNotFound() { return MakeResult(115, 64); }   // 0x8073
constexpr Result ResultNfcDisabled() { return MakeResult(115, 80); }         // 0xA073

void Initialize();
void Finalize();
void AttachAvailabilityChangeEvent(os::SystemEventType* event);
Result ListDevices(DeviceHandle* handles, int* count, int max);
Result GetNpadId(uint32_t* npadId, const DeviceHandle& device);
Result AttachActivateEvent(os::SystemEventType* event, const DeviceHandle& device);
Result AttachDeactivateEvent(os::SystemEventType* event, const DeviceHandle& device);
Result StartDetection(const DeviceHandle& device);
Result StopDetection(const DeviceHandle& device);
Result Mount(const DeviceHandle& device, ModelType type, MountTarget target);
Result Unmount(const DeviceHandle& device);
Result GetModelInfo(ModelInfo* info, const DeviceHandle& device);

}  // namespace nn::nfp
