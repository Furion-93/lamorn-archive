// Draws some parts of a model, given by their numbers, without touching the colours of what is there: only the
// upper byte of the colour mask stays, so what is written is the depth (a guess). Parts that the filter of the view
// does not accept are left out, and so are those that belong to another pass. Names are guesses.
// Status M: same size, loop rotated and registers differ (the original spills passes). equiv with hand-made
// states (tools/synth/DrawParts1DC60C.py, MP4_EQUIV_NONULL=1 --real --no-step-in --max-insns 30000 --native
// 0x7100052684): REAL-EQUAL 100 %/100 %; --mutate 24: 12 different, 5 inconclusive, 7 not caught (state block
// fields ApplyStates ignores with dirty 0x400, the layer pointer only the stubbed part drawer reads).
#include "render/DrawCall.h"
#include "util/Bits.h"

struct ModelPart {
    enum Properties : u32 { kUnk1 = 1 << 0 };

    u8 _00[0xC];
    u32 mProperties;  // 0x0C, for PartFilter
};

struct ModelData {
    [[gnu::always_inline]] bool IsMirrored(u32 part) const { return (mMirrored[part >> 3] >> (part & 7)) & 1; }
    [[gnu::always_inline]] bool HasPass(u32 part) const { return TestBit(mWithPass, part); }

    u8 _00[8];
    ModelPart* mParts;     // 0x08
    u8 _10[0x48 - 0x10];
    const u8* mMirrored;   // 0x48, a bit for each part: its front faces are the other way round
    u8 _50[0xC0 - 0x50];
    const u32* mWithPass;  // 0xC0, a bit for each part: it is only drawn in its pass
    u8 _C8[8];
    const u8* mPasses;     // 0xD0, for each part
};

struct ModelAsset {
    u8 _00[8];
    void* mData;  // 0x08
};

struct DrawnModel {
    u8 _00[0x98];
    ParamBlock mParams;  // 0x98, only if there is an asset
    u8 _B8[0xC8 - 0xB8];
    ModelAsset* mAsset;  // 0xC8
};

struct ModelView {
    DrawView* mView;             // 0x000
    u8 _008[0x400];
    const ModelColors* mColors;  // 0x408
};

struct PartIds {
    const u16* mData;
    u64 mCount;
};

u64 DrawPart(DrawnModel* self, RenderDrawContext* ctx, ModelData* model, DrawSetup* setup, u64 part,
             DrawParams* params) __asm__("Fn_710005ACA0");  // 0x710005ACA0

void DrawModelParts(DrawnModel* self, RenderDrawContext* ctx, ModelData* model, ModelView* modelView, PartIds* parts,
                    u32 passes) __asm__("fn_71001DC60C");

[[gnu::always_inline]] static inline void SetColorMask(RenderDrawContext* ctx, u16 mask) {
    RenderStateBlock states;
    states.SetDefaults();
    states.dirty = RenderStateBlock::kColorMask;
    states.stateA0 = mask;
    ctx->ApplyStates(&states);
}

// 0x71001DC60C
void DrawModelParts(DrawnModel* self, RenderDrawContext* ctx, ModelData* model, ModelView* modelView, PartIds* parts,
                    u32 passes) {
    DrawSetup setup;
    {
        ExtraBuffers buffers;
        buffers.mCount = 0;
        buffers.mLayout = ExtraBuffers::kNone;
        DrawView* view = modelView->mView;
        InitDrawSetup(&setup, view, view->mParams, view->mParams2, modelView->mColors, nullptr, &buffers, 1, 0);
    }
    setup.mKind = 1;
    PartScope scope;
    BeginParts(&scope, ctx, &setup);
    DrawParams* params = &scope.mParams;
    if (self->mAsset && self->mAsset->mData)
        params->Add(&self->mParams);
    scope.mCommonCounts = *(u32*)&params->mCount;
    scope.mUnk18 = 1;

    SetColorMask(ctx, 0xFF00);
    for (const u16 *it = parts->mData, *end = it + parts->mCount; it != end; ++it) {
        u32 part = *it;
        PartFilter* filter = setup.mView->mFilter;
        u32 properties = model->mParts[part].mProperties;
        if (!filter->Accepts(properties))
            continue;
        if (model->HasPass(part) && !((passes >> model->mPasses[part]) & 1))
            continue;
        SetPartStates(&scope, 0, model->IsMirrored(part), properties & ModelPart::kUnk1);
        DrawPart(self, ctx, model, &setup, part, params);
    }
    SetColorMask(ctx, 0xFF0F);
    scope.End();
}
