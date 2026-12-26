// Remembers the render states of a context before others are set. Names are guesses.
#include "render/RenderStateBlock.h"
#include "util/RecordSort.h"

struct SavedRenderStates {
    enum Mode : s32 {
        kApply = 0,
        kSet = 1,
    };

    RenderDrawContext* mContext;  // 0x00
    RenderStateBlock mStates;     // 0x08
};

void SaveRenderStates(SavedRenderStates* self, RenderDrawContext* context, const RenderStateBlock* states, s32 mode)
    __asm__("Fn_7100B832FC");

// 0x7100B832FC
KEEP_MEMCPY_CALLS void SaveRenderStates(SavedRenderStates* self, RenderDrawContext* context,
                                        const RenderStateBlock* states, s32 mode) {
    self->mContext = context;

    // a copy of the states, of the two arrays only the entries in use
    RenderStateBlock& saved = self->mStates;
    const RenderStateBlock& current = context->current;
    memcpy(&saved, &current, offsetof(RenderStateBlock, targetMode));
    saved.targetMode = current.targetMode;
    s32 num_targets = saved.targetCount = current.targetCount;
    for (s32 i = 0; i != num_targets; i++)
        memcpy(&saved.targets[i], &current.targets[i], sizeof(RenderStateTarget));
    saved.stateA0 = current.stateA0;
    s32 num_viewports = saved.viewportCount = current.viewportCount;
    for (s32 i = 0; i != num_viewports; i++)
        saved.viewports[i] = current.viewports[i];
    memcpy(&saved.stateE8, &current.stateE8, sizeof(RenderStateBlock) - offsetof(RenderStateBlock, stateE8));

    if (mode == SavedRenderStates::kApply)
        self->mContext->ApplyStates(states);
    else if (mode == SavedRenderStates::kSet)
        self->mContext->SetStates(states);
}
