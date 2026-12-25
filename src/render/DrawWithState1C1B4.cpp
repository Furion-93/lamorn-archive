// Draws a render object one of three ways: through Fn_7100023324 (flag +0x608), Fn_710005B810 (flag
// +0x450, mode 5), or Fn_710001C460; with flag +0x4D0 (and a pass other than 2) the draw goes through
// Fn_7100201830 instead, with the render target reset and state08 = {1, 5, 0} for its duration (the
// current states are saved and set again afterwards). Names are guesses.
#include "render/RenderStateBlock.h"

struct View1C1B4 {
    u8 _00[0x3B0];
    s32 mPassIndex;  // 0x3B0
};

struct PassInfo1C1B4 {
    u8 mUnk0;
    u8 mMode;  // 0x01
    u8 _02[2];
};

struct Self1C1B4 {
    u8 _000[0x50];
    u8 mDraw[0x3D0 - 0x50];     // 0x050
    PassInfo1C1B4 mPasses[32];  // 0x3D0
    bool mUseB;                 // 0x450
    u8 _451[0x4D0 - 0x451];
    bool mOwnTarget;            // 0x4D0
    u8 _4D1[0x608 - 0x4D1];
    bool mUseA;                 // 0x608
};

void DrawA23324(Self1C1B4* self, RenderDrawContext* ctx, void* a2, View1C1B4* view, void* a4) __asm__(
    "Fn_7100023324");
void DrawB5B810(void* draw, RenderDrawContext* ctx, void* a2, void* a4, u32 mode) __asm__("Fn_710005B810");
void Draw1C460(void* draw, RenderDrawContext* ctx, void* a2, void* a4) __asm__("Fn_710001C460");
void DrawPass201830(void* draw, RenderDrawContext* ctx, void* a2, u32 a3, u8 mode, void* a5) __asm__(
    "Fn_7100201830");

[[gnu::always_inline]] static inline void CopyState(RenderStateBlock* d, const RenderStateBlock* s) {
    __builtin_memcpy(d, s, 0x38);
    d->targetMode = s->targetMode;
    d->targetCount = s->targetCount;
    if (s->targetCount)
        __builtin_memcpy(d->targets, s->targets, s->targetCount * sizeof(RenderStateTarget));
    d->stateA0 = s->stateA0;
    d->viewportCount = s->viewportCount;
    if (s->viewportCount)
        __builtin_memcpy(d->viewports, s->viewports, s->viewportCount * sizeof(RenderStateViewport));  // cold
    __builtin_memcpy(&d->stateE8, &s->stateE8, 0x2C);
}

struct StateScope1C1B4 {
    RenderDrawContext* mCtx;
    RenderStateBlock mSaved;  // 0x08
};

void DrawWithState1C1B4(Self1C1B4* self, RenderDrawContext* ctx, void* a2, View1C1B4* view, void* a4);

// M: equiv EQUAL (100 % in 75 inputs); 158 differences: the original keeps a2 in x20 and spills the
// address of ctx->current instead
// 0x710001C1B4
[[gnu::cold]] void DrawWithState1C1B4(Self1C1B4* self, RenderDrawContext* ctx, void* a2, View1C1B4* view, void* a4) {
    if (self->mUseA) {
        DrawA23324(self, ctx, a2, view, a4);  // cold
        return;  // cold
    }
    if (self->mUseB) {
        DrawB5B810(self->mDraw, ctx, a2, a4, 5);  // cold
        return;  // cold
    }
    if (self->mOwnTarget && view->mPassIndex != 2) {
        RenderStateBlock s;
        CopyState(&s, &ctx->current);
        s.Reset(1);
        s.dirty |= 8;
        s.state08[0] = 1;
        s.state08[1] = 5;
        s.state08[2] = 0;
        StateScope1C1B4 scope;
        scope.mCtx = ctx;
        CopyState(&scope.mSaved, &ctx->current);
        ctx->SetStates(&s);
        DrawPass201830(self->mDraw, ctx, a2, 1, self->mPasses[view->mPassIndex].mMode, nullptr);
        scope.mCtx->SetStates(&scope.mSaved);
        return;
    }
    Draw1C460(self->mDraw, ctx, a2, a4);
}
