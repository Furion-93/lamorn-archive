// ShutdownStepC3: the render device state goes away. Names are guesses.
#include "render/RenderDevice.h"
#include "res/Fence.h"

void OnRenderDeviceFailed();  // 0x71009132A0

// 0x7100D52250
void ShutdownStepC3() {
    PumpLoader();
    OnRenderDeviceFailed();
    if (gRenderDeviceState.mHas)
        gRenderDeviceState.mValue.~RenderDeviceState();  // cold
    gRenderDeviceState.mHas = false;
}
