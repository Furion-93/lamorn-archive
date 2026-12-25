// Binds a set of render targets with otherwise default states (groups 0, 1, 3 and 9 set). Names are
// guesses.
#include "render/RenderStateBlock.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct RenderTargetSet {
    u32 mode;
    s32 count;
    RenderStateTarget targets[2];
};

void SetRenderTargets(RenderDrawContext* ctx, const RenderTargetSet* set);  // 0x71001F7E94

// 0x71001F7E94
void SetRenderTargets(RenderDrawContext* ctx, const RenderTargetSet* set) {
    RenderStateBlock s;
    s.dirty = 0;
    s.Reset(0xFFFF);
    s.targetMode = set->mode;
    if ((const void*)&s.targetMode != (const void*)set) {
        s32 n = set->count;
        if (n != 0)
            memcpy(s.targets, set->targets, n * sizeof(RenderStateTarget));
        s.targetCount = n;
    }
    s.state08[0] = 0;
    s.state08[1] = 1;
    s.dirty = 0x20B;
    s.state04 = 0;
    s.state08[2] = 0;
    s.viewportCount = 0;
    ctx->SetStates(&s);
}
