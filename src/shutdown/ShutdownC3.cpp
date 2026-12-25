// ShutdownStepC3: the render device state goes away. Names are guesses.
#include "render/RenderDevice.h"
void PumpLoader();  // 0x710027AF4C

void OnRenderDeviceFailed();  // 0x71009132A0

// 0x7100D52250
void ShutdownStepC3() {
    PumpLoader();
    OnRenderDeviceFailed();
    if (gRenderDeviceState.mSet)
        gRenderDeviceState.mValue.~RenderDeviceState();  // cold
    gRenderDeviceState.mSet = false;
}
