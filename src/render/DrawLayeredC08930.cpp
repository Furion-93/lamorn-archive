// build-flags: -fno-builtin-memcpy
// Draws the model of an object as usual or, for an object that is an overlay, a second time over what is there already:
// blended, with the parameters of a material that is the same for all overlays, and only while overlays are switched on
// and visible. Names are guesses.
// M: scheduling and registers. Generated equiv EQUAL 100 %. The blending lies past the 64 bytes equiv compares of a
// stack argument: its constants were checked against the original's instructions.
#include "game/AssetRef.h"
#include "render/DrawCall.h"
#include "util/Atomic.h"

struct Texture;
struct TextureAsset {
    u8 _00[8];
    Texture* mTexture;  // 0x08
};

struct OverlayMaterial {
    // whether it can be drawn with; it stays so
    [[gnu::always_inline]] bool Load();

    ParamBlock* mParams;  // 0x00
    AssetRef mAsset;      // 0x08
    Texture* mTexture;    // 0x18, of the asset, once it is loaded
    bool mHasTexture;     // 0x20
    u8 _21[0xA];
    bool mIsLoaded;       // 0x2B
};

struct Overlay {
    u8 _00[0x10];
    OverlayMaterial* mMaterial;  // 0x10
    bool mIsActive;              // 0x18
};

extern ENGINE_API u8 gOverlayOn __asm__("gOverlayOnC08930");  // GOT entry 0x7101823D90
extern ENGINE_API f32 gOverlayStrength __asm__("gOverlayStrengthC08930");  // GOT entry 0x7101823D80
extern ENGINE_API Overlay gOverlay __asm__("gOverlayC08930");  // GOT entry 0x7101823D88

struct Obj {
    u8 _00[0x50];
    u8 mModel[0x27A - 0x50];                  // 0x050
    PassMaterial mPasses[4];                  // 0x27A
    u8 _28A[0x381 - 0x28A];
    bool mIsOverlay;                          // 0x381
    u8 _382[0x400 - 0x382];
    ParamBlock mParams;                       // 0x400
};

void DrawModel(void* model, RenderDrawContext* ctx, DrawSetup* setup, u64 unk)
    __asm__("Fn_71000E87B0");  // 0x71000E87B0
void DrawModelWithSlot(void* model, RenderDrawContext* ctx, DrawSetup* setup, u64 unk, u64 slot)
    __asm__("_Z10Init48F71CP9Obj48F71CPhS1_mj");  // 0x710048F71C

// profile: _ZN15OverlayMaterial4LoadEv
[[gnu::always_inline]] inline bool OverlayMaterial::Load() {
    if (!mParams->IsReady())  // cold
        return false;  // cold
    if (mHasTexture && !mTexture) {  // cold
        if (!mAsset.mLocked)  // cold
            return false;  // cold
        AssetPayload* payload = LoadAcquire(&mAsset.mObj->mPayload);  // cold
        if (!payload || !payload->mObject)  // cold
            return false;  // cold
        mTexture = ((TextureAsset*)mAsset.Get())->mTexture;  // cold
        if (!mTexture)  // cold
            return false;  // cold
    }
    mIsLoaded = true;  // cold
    return true;  // cold
}

void DrawOverlayObject(Obj* self, RenderDrawContext* ctx, DrawView* view, DrawSetup* setup, u64 unk)
    __asm__("_Z17DrawLayeredC08930P9ObjC08930P17RenderDrawContextP10ViewC08930P16DrawParamsC08930m");

// 0x7100C08930
void DrawOverlayObject(Obj* self, RenderDrawContext* ctx, DrawView* view, DrawSetup* setup, u64 unk) {
    if (!self->mIsOverlay || !*(volatile u8*)&gOverlayOn) {  // the flag is read only for an overlay
        DrawModel(self->mModel, ctx, setup, unk);
        return;
    }
    if (!(gOverlayStrength > 0.0f) || !gOverlay.mIsActive)  // warm 100
        return;  // warm 100
    OverlayMaterial* material = gOverlay.mMaterial;  // warm 100
    if (!material->mIsLoaded) {  // warm 100
        if (!material->Load())  // cold
            return;  // cold
        material = gOverlay.mMaterial;  // cold
    }
    ParamBlock* overlayParams = material->mParams;  // warm 100
    if (!overlayParams)  // warm 100
        return;  // warm 100
    setup->mParams.Add(&self->mParams);  // warm 100
    setup->mParams.Add(overlayParams);  // warm 100

    RenderStateBlock states;  // warm 100
    CopyStates(&states, &ctx->current);  // warm 100
    states.targetMode = RenderStateBlock::kAllTargets;  // warm 100
    states.targetCount = 1;  // warm 100
    states.targets[0] = {{2, 0, 6, 7, 0, 1, 7, kDefaultTargetData[0], kDefaultTargetData[1],  // warm 100
                          kDefaultTargetData[2], kDefaultTargetData[3], 0xFFFFFFFF}};  // warm 100
    states.dirty |= RenderStateBlock::kBlend;  // warm 100
    SavedStates saved;  // warm 100
    saved.Save(ctx);  // warm 100
    ctx->SetStates(&states);  // warm 100
    DrawModelWithSlot(self->mModel, ctx, setup, 1, self->mPasses[view->mPass].mSlot);  // warm 100
    saved.Restore();  // warm 100
}
