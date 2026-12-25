// Calls the engine's render worker entry (0x7101874BA0, see SetRenderWorkerConfig) with command 0x130 and a
// mode from the flag bits 0x10 / 0x20 / 0x40 (0, 1, 2, else -1). Names are guesses.
#include "types.h"

extern void (*gRenderWorkerCall80C860)(void* self, u32 cmd, void* a, void* b, s32 mode) __asm__("g_7101874BA0");

void* RenderWorkerCall80C860(void* self, void* a, void* b, u32 flags);  // 0x710080C860

// 0x710080C860
void* RenderWorkerCall80C860(void* self, void* a, void* b, u32 flags) {
    s32 mode;
    if (flags & 0x10)
        mode = 0;
    else if (flags & 0x20)
        mode = 1;
    else if (flags & 0x40)
        mode = 2;
    else
        mode = -1;
    gRenderWorkerCall80C860(self, 0x130, a, b, mode);
    return self;
}
