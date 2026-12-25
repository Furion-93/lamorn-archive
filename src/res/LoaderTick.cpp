// PostLoaderTick: one loader step and an empty command through the device queue. Names are guesses.
#include "res/Fence.h"

// the out-of-line IDevice constructor (0x71009622FC); IDevice's own constructor is inline
void ConstructDevice(IDevice* self, u32 type) __asm__("_ZN7IDeviceC2Ej");

// 0x7100B7D188
void PostLoaderTick() {
    PumpLoader();
    IDevice* device = static_cast<IDevice*>(IDevice::operator new(sizeof(IDevice), "NA(0)", nullptr));
    [[clang::noinline]] ConstructDevice(device, 0x1E);
    IDevice* cmd = device;
    ShutdownDevice(&cmd);
    if (cmd)
        delete cmd;  // cold
}
