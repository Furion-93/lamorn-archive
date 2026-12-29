// Draws a model in one of several ways: as Fn_7100023324 does, in the mode 5, as usual (Fn_710001C460), or, if it is an
// addition to what is there already, only where the depth is the same and without writing it. Names are guesses.
#include "render/DrawCall.h"

struct ModelDrawable {
    u8 _000[0x50];
    u8 mModel[0x3D0 - 0x50];     // 0x050
    PassMaterial mPasses[32];    // 0x3D0
    bool mUsesMode5;             // 0x450
    u8 _451[0x4D0 - 0x451];
    bool mIsAddition;            // 0x4D0
    u8 _4D1[0x608 - 0x4D1];
    bool mUnk608;                // 0x608
};

void DrawUnk608(ModelDrawable* self, RenderDrawContext* ctx, DrawSetup* setup, DrawView* view,
                void* options) __asm__("Fn_7100023324");  // 0x7100023324
void DrawModelInMode(void* model, RenderDrawContext* ctx, DrawSetup* setup, void* options,
                     u32 mode) __asm__("Fn_710005B810");  // 0x710005B810
void DrawModel(void* model, RenderDrawContext* ctx, DrawSetup* setup, void* options)
    __asm__("Fn_710001C460");  // 0x710001C460
void DrawModelWithSlot(void* model, RenderDrawContext* ctx, DrawSetup* setup, u32 unk, u8 slot,
                       DrawParams* params) __asm__("Fn_7100201830");  // 0x7100201830

void DrawModelDrawable(ModelDrawable* self, RenderDrawContext* ctx, DrawSetup* setup, DrawView* view, void* options)
    __asm__("_Z18DrawWithState1C1B4P9Self1C1B4P17RenderDrawContextPvP9View1C1B4S3_");

// M: equiv EQUAL (100 % in 75 inputs); 158 differences: the original keeps a2 in x20 and spills the
// address of ctx->current instead
// 0x710001C1B4
[[gnu::cold]] void DrawModelDrawable(ModelDrawable* self, RenderDrawContext* ctx, DrawSetup* setup, DrawView* view,
                                     void* options) {
    if (self->mUnk608) {
        DrawUnk608(self, ctx, setup, view, options);  // cold
        return;  // cold
    }
    if (self->mUsesMode5) {
        DrawModelInMode(self->mModel, ctx, setup, options, 5);  // cold
        return;  // cold
    }
    if (self->mIsAddition && view->mPass != 2) {
        RenderStateBlock states;
        CopyStates(&states, &ctx->current);
        states.Reset(RenderStateBlock::kBlend);
        states.dirty |= RenderStateBlock::kDepth;
        states.state08[0] = 1;
        states.state08[1] = 5;
        states.state08[2] = 0;
        SavedStates saved;
        saved.Save(ctx);
        ctx->SetStates(&states);
        DrawModelWithSlot(self->mModel, ctx, setup, 1, self->mPasses[view->mPass].mSlot, nullptr);
        saved.Restore();
        return;
    }
    DrawModel(self->mModel, ctx, setup, options);
}
