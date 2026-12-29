// Calls a function of the driver (0x7101874BA0, see SetRenderWorkerConfig in src/render/RenderDeviceState.cpp) with
// a mode that comes from the flags. Names are guesses.
#include "types.h"

enum WorkerFlags : u32 { kMode0 = 1 << 4, kMode1 = 1 << 5, kMode2 = 1 << 6 };

extern void (*gRenderWorkerCall)(void* self, u32 command, void* a, void* b, s32 mode) __asm__("g_7101874BA0");

void* RenderWorkerCall(void* self, void* a, void* b, u32 flags)
    __asm__("_Z22RenderWorkerCall80C860PvS_S_j");  // 0x710080C860

// 0x710080C860
void* RenderWorkerCall(void* self, void* a, void* b, u32 flags) {
    s32 mode;
    if (flags & kMode0)
        mode = 0;
    else if (flags & kMode1)
        mode = 1;
    else if (flags & kMode2)
        mode = 2;
    else
        mode = -1;
    gRenderWorkerCall(self, 0x130, a, b, mode);
    return self;
}
