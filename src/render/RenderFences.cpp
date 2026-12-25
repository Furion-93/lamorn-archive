// Teardown of the render fences StartRenderDevice creates (OnRenderDeviceFailed and shutdown). Names
// are guesses.
#include "render/RenderDevice.h"

// 0x7100E280CC
RenderFences::~RenderFences() {}  // inline ~TSharedPtr  // hot 10000

// 0x7100E28090
bool DestroyRenderFences() {
    if (RenderFences* fences = gRenderFences) {
        fences->~RenderFences();
        operator delete(fences);
        gRenderFences = nullptr;
    }
    return true;
}
