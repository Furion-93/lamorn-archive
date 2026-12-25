// nn::nfp on the host: no NFC reader. Initialize/Finalize and the availability event work; every device
// query reports ResultNfcDeviceNotFound (what the console reports when no controller with NFC is there),
// so no amiibo is ever detected.
#include "nn/nfp.h"
#include "port/Port.h"

#include <cstring>
#include <mutex>

namespace nn::nfp {

namespace {
std::mutex gMutex;
int gInitialized = 0;
}  // namespace

void Initialize() {
    std::lock_guard<std::mutex> lock(gMutex);
    if (gInitialized++ == 0) port::LogOnce("nfp", "nfp: no NFC reader on the host, amiibo are not available");
}

void Finalize() {
    std::lock_guard<std::mutex> lock(gMutex);
    if (gInitialized > 0) gInitialized--;
}

// Signalled when NFC becomes (un)available; the host's state never changes
void AttachAvailabilityChangeEvent(os::SystemEventType* event) {
    os::CreateSystemEvent(event, os::EventClearMode_ManualClear, false);
}

Result ListDevices(DeviceHandle* handles, int* count, int max) {
    *count = 0;
    if (handles && max > 0) std::memset(handles, 0, sizeof(DeviceHandle) * (size_t)max);
    return ResultNfcDeviceNotFound();
}

Result GetNpadId(uint32_t*, const DeviceHandle&) { return ResultNfcDeviceNotFound(); }
Result AttachActivateEvent(os::SystemEventType*, const DeviceHandle&) { return ResultNfcDeviceNotFound(); }
Result AttachDeactivateEvent(os::SystemEventType*, const DeviceHandle&) { return ResultNfcDeviceNotFound(); }
Result StartDetection(const DeviceHandle&) { return ResultNfcDeviceNotFound(); }
Result StopDetection(const DeviceHandle&) { return ResultNfcDeviceNotFound(); }
Result Mount(const DeviceHandle&, ModelType, MountTarget) { return ResultNfcDeviceNotFound(); }
Result Unmount(const DeviceHandle&) { return ResultNfcDeviceNotFound(); }

Result GetModelInfo(ModelInfo* info, const DeviceHandle&) {
    *info = {};
    return ResultNfcDeviceNotFound();
}

}  // namespace nn::nfp
