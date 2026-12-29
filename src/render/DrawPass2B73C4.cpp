// build-flags: -fno-builtin-memcpy
// Draws an object in a pass: gathers what the draw needs and changes the states and the matrices of the context as the
// object wants it, then the object draws itself, and all that was changed is put back. Names are guesses.
// Status M: equiv EQUAL, 97 % covered (the rest, putting the projection back, was compared by eye); the block layout
// differs (the depth offset and the switch of the matrices are out of line).
#include "render/DrawCall.h"
#include "util/SharedPtr.h"

extern const u8 vt_ResourceParamsBase[] __asm__("vt_7101785A18");
extern const u8 vt_ResourceParamsRef[] __asm__("vt_7101782D70");

// Moves everything a bit nearer or farther in the projection, so that an object is seen before what it lies on; the
// projection from before is put back at the end
struct DepthOffset {
    RenderDrawContext* mContext;
    f32 mProjection[4][4];  // 0x08, from before
    bool mIsActive;         // 0x48
};

struct OptionalSavedStates {
    SavedStates mStates;
    alignas(8) bool mIsSaved;  // 0x120
};

// parameters from a resource of the scene
struct ResourceParams {
    u8 _00[0x28];
    const void* mVtable28;      // 0x28
    u8 _30[0x18];
    const void* mVtable48;      // 0x48
    u8 _50[8];
    alignas(8) u8 mRef[0x10];   // 0x58, TSharedPtr
    u8 _68[0x60];
    bool mIsActive;             // 0xC8
};

struct SceneResource {
    enum Kind : u32 { kUnk3 = 3 };

    u8 _00[8];
    u32 mKind;   // 0x08
    u32 mIndex;  // 0x0C, in DrawScene::mResources
};

struct DrawScene {
    struct Resource {
        u8* mPtr;
        void* mOwner;
    };

    u8 _00[0xB8];
    u32 mNumResources;     // 0xB8
    u8 _BC[4];
    Resource* mResources;  // 0xC0
};

struct DrawableObject {
    enum LightFlags : u8 { kLightMode1 = 1 << 0, kLightTransparent = 1 << 1 };
    // mOrder: below kNumOpaque it is opaque
    enum Order : u32 { kNumOpaque = 0x400, kWithoutOrder = 0x402 };

    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void AddParams(DrawParams* params, u32 kind);  // +0xD0
    virtual void VD8();
    virtual void VE0();
    virtual void VE8();
    // +0xF0, for example DrawModelDrawable (render/DrawWithState1C1B4.cpp)
    virtual void Draw(RenderDrawContext* ctx, DrawSetup* setup, DrawView* view, PassMaterial* material);

    u8 _008[0x2C];
    u8 mGroup;                    // 0x034
    u8 _035[3];
    AabbCorners mBounds;          // 0x038
    u8 _050[0x218 - 0x50];
    u8 mColors[0x334 - 0x218];    // 0x218, ModelColors
    f32 mDepthOffset;             // 0x334
    bool mHasDepthOffset;         // 0x338
    u8 _339[0x34C - 0x339];
    u32 mOrder;                   // 0x34C
    u8 _350[8];
    void* mConstants;             // 0x358
    u8 _360[0x390 - 0x360];
    u16 mStencilValue;            // 0x390
    u8 mStencilWriteMask;         // 0x392
    bool mWritesStencil;          // 0x393
    DrawSetup::Transform mSecondTransform;  // 0x394, for the second view
    u8 _3C4[0x3D0 - 0x3C4];
    PassMaterial mPasses[4];      // 0x3D0
    u8 mColorMode;                // 0x3E0
    u8 _3E1[3];
    u8 mLayer;                    // 0x3E4
    u8 mLightFlags;               // 0x3E5
    u8 _3E6[2];
    SceneResource* mResource;     // 0x3E8
};

DepthOffset* BeginDepthOffset(DepthOffset* offset, RenderDrawContext* ctx, const AabbCorners* bounds,
                              const f32* amount) __asm__("Fn_71000E2C9C");  // 0x71000E2C9C
void SetProjection(ViewMatrices* matrices, const f32 (*projection)[4]) __asm__("Fn_710007A420");  // 0x710007A420
void SetColorMode(DrawSetup* setup, u8 mode) __asm__("Fn_710006C7DC");                            // 0x710006C7DC
// writes the order into the constants
void WriteOrder(RenderDrawContext* ctx, void* constants, u32 order) __asm__("Fn_710041F7B0");     // 0x710041F7B0
void AddResourceParams(ResourceParams* added, DrawParams* params, u8* resource)
    __asm__("Fn_71002B78CC");  // 0x71002B78CC

void DrawInPass(DrawableObject* self, DrawScene* scene, RenderDrawContext* ctx, DrawView* view)
    __asm__("fn_71002B73C4");

// 0x71002B73C4
void DrawInPass(DrawableObject* self, DrawScene* scene, RenderDrawContext* ctx, DrawView* view) {
    s32 pass = view->mPass;
    DepthOffset depthOffset;
    depthOffset.mIsActive = false;
    if (self->mHasDepthOffset && self->mDepthOffset != 0.0f)
        BeginDepthOffset(&depthOffset, ctx, &self->mBounds, &self->mDepthOffset);

    bool usesSecondView = gUsesSecondView;
    s8 oldMatrices;
    if (usesSecondView) {
        s8 current = ctx->matricesIndex;
        oldMatrices = 1;
        if (current != 1) {
            ctx->SelectMatrices(1);
            oldMatrices = current;
        }
    }

    DrawSetup setup;
    InitDrawSetup(&setup, view, view->mParams, view->mParams2, (const ModelColors*)self->mColors, self->mConstants, 1,
                  0);
    if (view->mKind == 2)
        SetColorMode(&setup, self->mColorMode);

    OptionalSavedStates saved;
    saved.mIsSaved = false;
    bool writesColors = (u8)ctx->current.stateA0 != 0;
    if (self->mWritesStencil && writesColors) {
        RenderStateBlock states;
        CopyStates(&states, &ctx->current);
        states.state20[0] = 1;
        states.state20[1] = 1;
        states.state20[2] = 2;
        states.state20[3] = 0;
        states.state20[4] = 0;
        states.state34 = self->mStencilValue;
        states.state36 = self->mStencilWriteMask;
        states.dirty |= RenderStateBlock::kStencil | RenderStateBlock::kStencilMasks;
        saved.mIsSaved = true;
        saved.mStates.Save(ctx);
        ctx->ApplyStates(&states);
    }

    DrawParams* params = &setup.mParams;
    self->AddParams(params, setup.mKind);
    if (LayerParams* layers = view->mLayerParams)
        if (const ParamBlock* layer = layers->Get(self->mLayer))
            params->Add(layer);
    if (ObjectParamSource* source = view->mObjectParams) {
        u32 mode;
        bool isLit = true;
        if (self->mLightFlags & DrawableObject::kLightMode1)
            mode = ObjectParamSource::kMode1;
        else if (self->mOrder < DrawableObject::kNumOpaque)
            mode = ObjectParamSource::kOpaque;
        else if (self->mLightFlags & DrawableObject::kLightTransparent)
            mode = ObjectParamSource::kTransparent;
        else
            isLit = false;
        if (isLit) {
            u64 unk[2] = {0, 0};
            source->AddParams(params, view, self->mGroup, mode, unk);
        }
    }

    u32 order = self->mOrder;
    if (order != DrawableObject::kWithoutOrder && self->mConstants)
        WriteOrder(ctx, self->mConstants, order < DrawableObject::kNumOpaque ? order : 0);
    PassMaterial* material = &self->mPasses[pass];

    ResourceParams resourceParams;
    resourceParams.mIsActive = false;
    SceneResource* id = self->mResource;
    if (id && id->mKind == SceneResource::kUnk3 && id->mIndex < scene->mNumResources) {
        u8* resource = scene->mResources[id->mIndex].mPtr;
        if (resource) {
            resourceParams.mIsActive = true;
            AddResourceParams(&resourceParams, params, resource + 0x38);
        }
    }

    if (usesSecondView) {
        setup.mHasTransform = true;
        memcpy(&setup.mTransform, &self->mSecondTransform, sizeof(setup.mTransform));
    }
    self->Draw(ctx, &setup, view, material);

    if (resourceParams.mIsActive) {
        resourceParams.mVtable28 = vt_ResourceParamsBase;
        resourceParams.mVtable48 = vt_ResourceParamsRef + 0x10;
        ((TSharedPtr<void>*)resourceParams.mRef)->~TSharedPtr();
    }
    if (saved.mIsSaved)
        saved.mStates.Restore();
    if (usesSecondView && ctx->matricesIndex != oldMatrices)
        ctx->SelectMatrices(oldMatrices);
    if (depthOffset.mIsActive)
        SetProjection(depthOffset.mContext->GetMatrices(), depthOffset.mProjection);
}
