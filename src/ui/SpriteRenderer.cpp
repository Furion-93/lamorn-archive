// SpriteRenderer: see include/ui/SpriteRenderer.h.
#include "ui/SpriteRenderer.h"

#include "ui/ModelNodeDesc.h"

extern u8 vt_SpriteRenderer[] __asm__("g_71017F9DE8");  // 0x71017F9DE8

void ConstructImageRenderer(ImageRenderer* self, const TSharedPtr<ImageSource>* source) __asm__(
    "_ZN16ObjectBase655B20C2ERK14KeyedRef655B20");                                                    // 0x7100655B20
void ConstructPlayer(ClipPlayer* player) __asm__("Fn_7100328FE0");                                    // 0x7100328FE0
void DestroyPlayer(ClipPlayer* player) __asm__("Fn_7100328FD8");                                      // 0x7100328FD8
void DestroyClips(ClipList* clips) __asm__("Fn_71009878B8");                                          // 0x71009878B8
void DestroyEvents(SpriteEvents* events) __asm__("Fn_71009878EC");                                    // 0x71009878EC
void DestroyWeakClip(WeakModelAnimation* animation) __asm__("fn_710069109C");                         // 0x710069109C
void LockClipAnimation(LockedAnimation* out, WeakModelAnimation animation) __asm__("fn_71004DEAFC");  // 0x71004DEAFC

// --- Attach: makes the node

// with their destructors out of line
struct OwnedNodeParams : NodeParams {
    ~OwnedNodeParams() __asm__("_ZN2b510Dtor361CECD1Ev");  // 0x7100361CEC
};
struct OwnedNodeDesc : ModelNodeDesc {
    ~OwnedNodeDesc() __asm__("Fn_7100361B84");  // 0x7100361B84
};

// not set for 0
void GetNonZero(CEntityComponent* owner, OptionalF32* out, const f32* value) __asm__("Fn_7100328F30");  // 0x7100328F30

AssetRequest RequestModel(const AssetGuid* model, const AssetGuid* sceneKey) __asm__("Fn_71001C04A0");  // 0x71001C04A0

struct StateName {
    void* mVtable;
};
void ConstructStateName(StateName* self, const char* name) __asm__("Fn_71001C0480");            // 0x71001C0480
const StateName* GetStateName(const StateName* name, u32 a1, u32 a2) __asm__("Fn_7100361784");  // 0x7100361784
u32 GetUnkZero(const EntityInfo* entity) __asm__("Fn_710049BE74");                              // 0x710049BE74, 0

void ConstructModelNodeDesc(ModelNodeDesc* self, const StateName* state, AssetLoader* loader, const AssetGuid* sceneKey,
                            const AssetRef* model, const NodeLight* light, const ImageColor& unk170,
                            const NodeParams* params, const OptionalF32* unk78, u64 flags, s32 modelSwitch, bool unk8C,
                            f32 unk84) __asm__("Fn_710036190C");                                     // 0x710036190C
Mtx34 GetScaledTransform(const EntityInfo* entity) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");  // 0x710069A9B8

void SetRendererNode(ImageRenderer* self, const TSharedPtr<ModelNode>* node) __asm__(
    "_ZN12Holder8C16C06SetRefERK15SharedRef8C16C0");                                          // 0x71008C16C0
void ClearClips(SpriteRenderer* self) __asm__("Fn_7100328F60");                               // 0x7100328F60
void MakeAnimations(SpriteRenderer* self, CEntityComponent* owner) __asm__("Fn_71003296E4");  // 0x71003296E4

// M: stack slots and cold blocks lie elsewhere; equiv EQUAL (96 %)
// 0x7100328B50
void SpriteRenderer::Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                            RendererCalls* calls) {
    ImageRenderer::Attach(ctx, owner, style, calls);
    ClearClips(this);
    const AssetGuid* model = &GetSource()->mModel;
    if (!model->mData[0]) {
        if (!model->mData[1]) {                                     // warm 10
            ReportLoaded((u8*)ctx + 0x38, owner->mId, nullptr, 0);  // cold
            return;                                                 // cold
        }
    }
    const EntityInfo* entity = owner->mEntity;
    Mtx34 transform = GetScaledTransform(entity);
    NodeLight light = GetNodeLight(style, SceneKeyOf(owner->mEntity));
    OwnedNodeParams params;
    AddAssets(owner, &params, &GetSource()->mAssets);
    OptionalF32 unk50;
    unk50.mIsSet = false;
    GetNonZero(owner, &unk50, &GetSource()->mUnk50);
    const SpriteSource* source = GetSource();
    AssetLoader* loader = gAssetLoader;
    u64 flags = source->mUnk55 << 3 | source->mUnk56 << 4;
    AssetRef asset((const AssetRef&)loader->Load(RequestModel(&source->mModel, SceneKeyOf(entity))));
    StateName idle;
    ConstructStateName(&idle, "Idle");
    const StateName* state = GetStateName(&idle, GetUnkZero(owner->mEntity), 4);
    loader = gAssetLoader;
    const AssetGuid* sceneKey = SceneKeyOf(entity);
    OwnedNodeDesc desc;
    ConstructModelNodeDesc(&desc, state, loader, sceneKey, &asset, &light, GetUnk170Of(owner), &params, &unk50, flags,
                           -1, false, GetSource()->mUnk5C);
    TSharedPtr<ModelNode> node = MakeShared(MakeModelNode(&mScene, &desc, &transform, false));
    node->mFlags96 = (node->mFlags96 & ~2) | style->mRenderMaskBit1 << 1;
    node->mFlags96 = (node->mFlags96 & ~4) | style->mUnk38 << 2;
    mModel.mNode = node;
    {
        TSharedPtr<ModelNode> shared(node);
        SetRendererNode(this, &shared);
    }
    MakeAnimations(this, owner);
    ModelNode* made = mModel.mNode.mPtr;
    made->mChanges |= ImageNode::kChangedColor;
    SetModelColors(this, &made->mColors);
    if (GetSource()->mUnk60) {
        made = mModel.mNode.mPtr;                     // cold
        made->mChanges |= ImageNode::kChangedColor;   // cold
        made->mColors.mFlags = ModelColors::kUnk100;  // cold
    }
    calls->mTick.Set(this, &SpriteRenderer::Tick);
    PlayDefault(ctx);
}

f32 RandomRangeF(u32* seed, f32 min, f32 max);  // 0x71005D1974

// 0x71003295FC
[[gnu::noinline]] void SpriteRenderer::PlayDefault(StateContext* ctx) {
    const SpriteSource* source = GetSource();
    if (!source->mUnk28)
        return;
    f32 last;
    if (source->mClipArg3IsMax) {
        last = RandomRangeF((u32*)mOwner->mEntity->calls, 0.0f, source->mClipArg3);  // cold
        source = GetSource();                                                        // cold
    } else {
        last = source->mClipArg3;
    }
    Play(source->mClip, false, source->mClipArg0, source->mClipArg1, source->mClipArg2, last);
}

// 0x710115556C
u32 SpriteSource::GetType() {
    return kTypeSprite;
}

// 0x71008D04AC
OwnedRenderer SpriteSource::MakeRenderer(const TSharedPtr<ImageSource>* self) {  // hot
    SpriteRenderer* renderer = (SpriteRenderer*)::operator new(sizeof(SpriteRenderer), "NA(0)", nullptr);
    TSharedPtr<ImageSource> source(*self);
    ConstructSpriteRenderer(renderer, &source);
    return OwnedRenderer(true, renderer);
}

// M: two registers are swapped; equiv EQUAL (100 %)
// 0x71008D055C
[[gnu::noinline]] void ConstructSpriteRenderer(SpriteRenderer* self, const TSharedPtr<ImageSource>* source) {
    ConstructImageRenderer(self, source);
    *(void**)self = vt_SpriteRenderer;
    new (&self->mModel.mNode) TSharedPtr<ModelNode>();
    self->mModel.mUvRate = {gNullSharedControl.WeakRef(), nullptr};
    self->mModel.mUvPhase = {gNullSharedControl.WeakRef(), nullptr};
    self->mClips.mData = nullptr;
    self->mModel.mUvRateBit = 0;
    self->mModel.mUvPhaseBit = 0;
    self->mClips.mCount = 0;
    self->mClips.mCapacity = 0;
    ConstructPlayer(&self->mPlayer);
    self->mClipAnimation = {gNullSharedControl.WeakRef(), nullptr};
    self->mClipAnimationBit = 0;
    self->mEvents = {};
    self->mFlags = (self->mFlags & ~ImageRenderer::kRestart) | self->GetSource()->mRestart << 3;
}

// ~SpriteRenderer
void DestroySpriteRenderer(SpriteRenderer* self) __asm__("_ZN14SpriteRendererD2Ev");
// 0x7100987834
[[gnu::noinline]] void DestroySpriteRenderer(SpriteRenderer* self) {
    DestroyEvents(&self->mEvents);
    DestroyWeakClip(&self->mClipAnimation);
    DestroyPlayer(&self->mPlayer);
    DestroyClips(&self->mClips);
    DestroyWeakUvPhase(&self->mModel.mUvPhase);
    DestroyWeakUvRate(&self->mModel.mUvRate);
    ReleaseMemberCold(&self->mModel.mNode.mOwner);  // inline ReleaseMemberCold
    self->ImageRenderer::~ImageRenderer();
}

// 0x71011557A0
void SpriteRenderer::Delete() {
    DestroySpriteRenderer(this);
    HeapFreeSel(this);  // inline HeapFreeSel
}

// 0x7101155AEC
u32 SpriteRenderer::GetType() {
    return kTypeSprite;
}

// 0x7100A11E94
void SpriteRenderer::Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
                          const TSharedPtr<ImageScene>* scene) {
    ImageRenderer::Load(request, owner, style, scene);
    const AssetGuid* model = &GetSource()->mModel;
    if (!model->mData[0])
        if (!model->mData[1])  // warm 10
            return;            // cold
    const EntityInfo* entity = owner->mEntity;
    Aabb bounds = *LoadModelBounds(gAssetLoader, model, SceneKeyOf(entity));
    mBounds = ScaleBounds(bounds, ((const EntityPlacement*)entity->ref)->mScale);
}

// M: the spin loop's blocks differ. No difference on 12 hand-made states (92 %, tools/synth/
// SpriteUpdatePlacement4DE5D8.py, --real --no-step-in --max-insns 400000)
// 0x71004DE5D8
void SpriteRenderer::UpdatePlacement(StateContext* ctx) {  // hot
    ImageRenderer::UpdatePlacement(ctx);
    if ((mPlayer.mNumPlaying | mPlayer.mNumPlaying2) == 0)
        return;
    if (!mModel.mNode.mPtr)                                         // warm 10
        return;                                                     // warm 10
    f32 time = mPlayer.mTime;                                       // warm 10
    LockedAnimation animation;                                      // warm 10
    LockClipAnimation(&animation, mClipAnimation);                  // warm 10
    if (animation.mAnimation) {                                     // warm 10
        animation.mAnimation->mValue = time;                        // warm 10
        SetAnimationChanged(mModel.mNode.mPtr, mClipAnimationBit);  // warm 10
    }
    ReleaseAnimation(&animation);  // inline ReleaseAnimation
}

// 0x7100C85874
void SpriteRenderer::SetParam(u32 param, const ImageColor* value) {
    ImageRenderer::SetParam(param, value);
    ModelNode* node = mModel.mNode.mPtr;
    if (!node)
        return;
    node->mChanges |= ImageNode::kChangedColor;
    SetModelColors(this, &node->mColors);
}

// M: the original has the calls of UnlockUvPhase apart; equiv EQUAL (100 %)
// 0x710115580C
bool SpriteRenderer::SetUvPhase(f32 phase) {
    if (!mModel.mNode.mPtr)
        return false;  // cold
    LockedAnimation animation;
    LockUvPhase(&animation, 0, mModel.mUvPhase);
    if (!animation.mAnimation) {
        UnlockUvPhase(&animation);  // cold
        return false;               // cold
    }
    animation.mAnimation->mValue = phase;
    SetAnimationChanged(mModel.mNode.mPtr, mModel.mUvPhaseBit);
    UnlockUvPhase(&animation);
    return true;
}

// M: like SetUvPhase; equiv EQUAL (100 %)
// 0x71011558A4
bool SpriteRenderer::SetUvRate(f32 rate) {
    if (!mModel.mNode.mPtr)
        return false;  // cold
    LockedAnimation animation;
    LockUvRate(&animation, 0, mModel.mUvRate);
    if (!animation.mAnimation) {
        UnlockUvRate(&animation);  // cold
        return false;              // cold
    }
    animation.mAnimation->mValue = rate;
    SetAnimationChanged(mModel.mNode.mPtr, mModel.mUvRateBit);
    UnlockUvRate(&animation);
    return true;
}

// 0x710115593C
f32 SpriteRenderer::GetUvPhase() {
    return ReadUvPhase(mModel);  // inline ReadUvPhase
}

// 0x710115598C
f32 SpriteRenderer::GetUvRate() {
    return ReadUvRate(mModel);  // inline ReadUvRate
}

// 0x71011559DC
RendererAssetSpan SpriteRenderer::GetAssets() {
    return GetSource()->mAssets.GetSpan();
}

// 0x71011559EC
SpriteRenderer* SpriteRenderer::AsSprite() {
    return this;
}

// 0x71011559F0
void* SpriteRenderer::AsSpriteConst() {
    return this;
}

// 0x7101155AD4
bool SpriteRenderer::IsIdle() const {
    return mPlayer.mNumPlaying == 0 && mPlayer.mNumPlaying2 == 0;
}
