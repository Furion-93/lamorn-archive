// ModelRenderer: see include/ui/ModelRenderer.h.
#include "ui/ModelRenderer.h"

#include "ui/ConstructImageRenderer.h"
#include "ui/ModelNodeDesc.h"
#include "ui/UvAnimations.h"

extern u8 vt_ModelRenderer[] __asm__("g_71017F9210");  // 0x71017F9210
extern u8 vt_ModelNodes[] __asm__("g_71017F9430");     // 0x71017F9430

s32 AllocateSlot(void* table, ModelRenderer* renderer) __asm__("_Z10Init387794P9Obj387794m");  // 0x7100387794

void SetUnk170(ModelNode* node, const ImageColor* values) __asm__("Fn_71003B02C0");  // 0x71003B02C0
void AssignMaterial(TSharedPtr<PlacementMaterial>* to,
                    const TSharedPtr<PlacementMaterial>* from) __asm__("fn_71007D7F50");  // 0x71007D7F50

// 0x7101150E98
u32 ModelSource::GetType() {
    return kTypeModel;
}

[[gnu::always_inline]] static inline SharedControl* NoAnimation() {
    gNullSharedControl.mLock.Lock();
    gNullSharedControl.mWeakCount++;
    gNullSharedControl.mLock.Unlock();
    return &gNullSharedControl;
}

// M: equiv finds no difference, but covers only 64 % (the back-off of the two spin locks)
// 0x7100C84914
OwnedRenderer ModelSource::MakeRenderer(const TSharedPtr<ImageSource>* self) {
    ModelRenderer* renderer = (ModelRenderer*)::operator new(sizeof(ModelRenderer), "NA(0)", nullptr);
    TSharedPtr<ImageSource> source(*self);
    Construct(renderer, source);
    *(void**)renderer = vt_ModelRenderer;
    new (&renderer->mModel.mNode) TSharedPtr<ModelNode>();
    renderer->mModel.mUvRate = {NoAnimation(), nullptr};
    renderer->mModel.mUvPhase = {NoAnimation(), nullptr};
    renderer->mModel.mUvRateBit = 0;
    renderer->mModel.mUvPhaseBit = 0;
    renderer->mHasNodes = false;
    renderer->mSwitch = -1;
    renderer->mSlot = -1;
    renderer->mUnkFlag = false;
    renderer->mIsUnloaded = false;
    renderer->mFlags = (renderer->mFlags & ~ImageRenderer::kRestart) | renderer->GetSource()->mRestart << 3;
    return OwnedRenderer(true, renderer);
}

// profile: _ZL14DestroyMembersP13ModelRenderer
[[gnu::always_inline]] static inline void DestroyMembers(ModelRenderer* self) {
    if (self->mHasNodes)
        self->GetNodes()->V00();  // warm 1
    DestroyWeakUvPhase(&self->mModel.mUvPhase);
    DestroyWeakUvRate(&self->mModel.mUvRate);
    if (__atomic_sub_fetch(&self->mModel.mNode.mOwner->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0)
        self->mModel.mNode.mOwner->Destroy();  // warm 100
    DestroyMembers((ImageRenderer*)self);      // inline DestroyMembers
}

// ~ModelRenderer
void DestroyModelRenderer(ModelRenderer* self) __asm__("_ZN13ModelRendererD2Ev");
// 0x7100C84C6C
void DestroyModelRenderer(ModelRenderer* self) {
    DestroyMembers(self);  // inline DestroyMembers
}

// ModelRenderer::Delete. It tests its pointer for null, so it is not a member here (`this` never is).
void DeleteModelRenderer(ModelRenderer* self) __asm__("_ZN13ModelRenderer6DeleteEv");
// 0x7101151188
void DeleteModelRenderer(ModelRenderer* self) {
    DestroyMembers(self);  // inline DestroyMembers
    HeapFreeSel(self);     // inline HeapFreeSel
}

// 0x7101151540
u32 ModelRenderer::GetType() {
    return kTypeModel;
}

// M: equiv EQUAL (100 %)
// 0x71002F8F04
void ModelRenderer::Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
                         const TSharedPtr<ImageScene>* scene) {
    ImageRenderer::Load(request, owner, style, scene);
    const AssetGuid* model = &GetSource()->mModel;
    if (!model->mData[0])
        if (!model->mData[1])  // warm 10
            return;            // cold
    const EntityInfo* entity = owner->mEntity;
    const Aabb* bounds = FindModelBounds(gAssetLoader, model, GetSceneKey(entity));
    mBounds = Scaled(*bounds, ((const EntityPlacement*)entity->ref)->mScale);
}

// --- Attach: makes the node

// the models that can be switched on and off, a table for each world
struct ModelSwitches;
u32 GetWorldId(const EntityInfo* entity) __asm__("Fn_710057828C");  // 0x710057828C
u32 AllocateSwitch(ModelSwitches* switches, CEntityComponent* owner, const u32* world,
                   u32 a3) __asm__("Fn_7100AE90C0");      // 0x7100AE90C0, -1: there is none
bool IsSwitch(u32 modelSwitch) __asm__("Fn_7100388850");  // 0x7100388850, false for -1
void InitSwitch(ModelSwitches* switches, u32 modelSwitch, bool on) __asm__("Fn_7100EC3574");  // 0x7100EC3574

struct ModelContext {
    struct Names {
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
        virtual u16 GetUnk94(const IdGuid* name);  // +0xA8, for ImageNode::mUnk94
    };

    u8 _00[0x6F0270];
    Names* mNames;  // 0x6F0270
    u8 _6F0278[0x6F02A0 - 0x6F0278];
    ModelSwitches* mSwitches;  // 0x6F02A0
};

extern ENGINE_API const void* const vt_AssetRequest[] __asm__("gAssetEntryVt53DBCC");  // GOT entry 0x7101823BD8
extern const Mtx34 kIdentity __asm__("g_71013C0168");                                  // 0x71013C0168

struct InlineNodeParams : NodeParams {
    [[gnu::always_inline]] ~InlineNodeParams() { Destroy(); }
};
struct InlineNodeDesc : ModelNodeDesc {
    [[gnu::always_inline]] ~InlineNodeDesc() {
        mParams.Destroy();  // inline Destroy
        mModel.~AssetRef();
    }
};

[[gnu::always_inline]] static inline f32 Determinant(const Mtx34& t) {
    return t.m[0][0] * (t.m[1][1] * t.m[2][2] - t.m[1][2] * t.m[2][1]) +
           t.m[0][1] * (t.m[1][2] * t.m[2][0] - t.m[1][0] * t.m[2][2]) +
           t.m[0][2] * (t.m[1][0] * t.m[2][1] - t.m[1][1] * t.m[2][0]);
}

// M: registers, stack slots and the order of a few loads differ. No difference on 12 hand-made states (88 %,
// tools/synth/ModelAttach3866C8.py); not run: the locks' back-off and a node that cannot be made (a null access)
// 0x71003866C8
void ModelRenderer::Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                           RendererCalls* calls) {
    ModelContext* context = (ModelContext*)ctx;
    DestroyWeakUvRate(&mModel.mUvRate);
    mModel.mUvRate = {NoAnimation(), nullptr};
    DestroyWeakUvPhase(&mModel.mUvPhase);
    mModel.mUvPhase = {NoAnimation(), nullptr};
    mModel.mUvRateBit = 0;
    mModel.mUvPhaseBit = 0;

    const ModelSource* source = GetSource();
    if (!source->mModel.mData[0])
        if (!source->mModel.mData[1])                                      // warm 2
            return ReportLoaded((u8*)ctx + 0x38, owner->mId, nullptr, 0);  // warm 2

    const EntityInfo* entity = owner->mEntity;
    Mtx34 transform = ScaledTransform(entity);
    NodeLight light = GetNodeLight(style, GetSceneKey(entity));
    InlineNodeParams params;
    AddAssets(owner, &params, &source->mAssets);
    OptionalF32 unk38;
    unk38.mValue = source->mUnk38;
    if (__builtin_fabsf(unk38.mValue) < kEpsilon)
        unk38.mIsSet = false;
    else
        unk38.mIsSet = true;  // warm 3
    u16 flags = (source->mUnk50 == 1) | (source->mUnk50 == 2) << 1 | source->mUnk3E << 2 | source->mUnk45 << 3 |
                source->mUnk46 << 4 | source->mUnk48 << 5 | source->mUnk49 << 6 | source->mUnk4A << 7 |
                source->mUnk4B << 8 | source->mUnk3F << 9 | !source->mUnk4C << 11;
    if (source->mNeedsSwitch | source->mHasSwitch) {
        ModelSwitches* switches = context->mSwitches;          // warm 4
        u32 world = GetWorldId(entity);                        // warm 4
        mSwitch = AllocateSwitch(switches, owner, &world, 0);  // warm 4
    }
    LoadedModel model(
        gAssetLoader->Load(MakeRequest(0x434D444C, &source->mModel, GetSceneKey(owner->mEntity))));  // 'CMDL'
    mSlot = AllocateSlot(((ModelWorld*)owner->mEntity->calls)->mSlots, this);

    InlineNodeDesc desc;
    AssetLoader* loader = gAssetLoader;
    const AssetGuid* sceneKey = GetSceneKey(owner->mEntity);
    ImageColor unk170 = GetUnk170Of(owner);
    desc.mVtable = &vt_AssetRequest[2];
    desc.mLoader = loader;
    desc.mSceneKey = *sceneKey;
    new (&desc.mModel) AssetRef(model.mAsset);
    desc.mLight = light;
    desc.mUnk170 = unk170;
    CopyParams(&desc.mParams, &params);
    desc.mUnk78 = unk38;
    desc.mFlags = flags;
    desc.mUnk84 = source->mUnk54;
    desc.mSwitch = mSwitch;
    desc.mUnk8C = source->mUnk6C;
    // a model that is scaled to nothing keeps its size
    const Mtx34* usable = __builtin_fabsf(Determinant(transform)) > 7.450580596923828e-09f ? &transform : &kIdentity;
    mModel.mNode.MoveFrom(MakeShared(MakeModelNode(&mScene, &desc, usable, false)));

    if (source->mUnk3C) {
        mModel.mNode->mUnk94 = source->mUnk3D ? 5 : 4;  // warm 1
    } else if (source->mHasSwitch) {
        if (IsSwitch(mSwitch))                                             // warm 1
            InitSwitch(context->mSwitches, mSwitch, source->mIsSwitchOn);  // warm 1
    }
    if (source->mUnk58.mId != IdGuid::kNone) {
        if (!GetSource()->mUnk3C)                                           // warm 1
            if (ModelNode* node = mModel.mNode.mPtr)                        // warm 1
                node->mUnk94 = context->mNames->GetUnk94(&source->mUnk58);  // warm 1
    }

    ModelNode* node = mModel.mNode.mPtr;
    node->mFlags96 = (node->mFlags96 & ~2) | style->mRenderMaskBit1 << 1;
    node->mFlags96 = (node->mFlags96 & ~4) | style->mUnk38 << 2;
    node->mFlags96 = (node->mFlags96 & ~8) | source->mUnk47 << 3;
    node->mFlags96 = (node->mFlags96 & ~0x60) | source->mUnk46 << 6 | (mUnkFlag & 1) << 5;
    {
        TSharedPtr<ModelNode> shared(mModel.mNode);
        mNode = (const TSharedPtr<ImageNode>&)shared;
    }

    for (const TSharedPtr<ModelAssetPart>& part : model.mModel->GetParts()) {
        if (part->IsKind(0x56554143)) {                                                 // warm 3, 'CAUV'
            if (mModel.mNode.mPtr) {                                                    // warm 1
                mModel.mUvRateBit = MakeUvRate(mModel.mNode.mPtr, &mModel.mUvRate);     // warm 1
                mModel.mUvPhaseBit = MakeUvPhase(mModel.mNode.mPtr, &mModel.mUvPhase);  // warm 1
            } else {
                ClearUvAnimations();  // cold
            }
            break;  // warm 1
        }
    }
    node = mModel.mNode.mPtr;
    if (node) {
        node->mChanges |= ImageNode::kChangedColor;
        SetModelColors(this, &node->mColors);
    }
}

// 0x7100313AF4
void ModelRenderer::Unload(StateContext* ctx, CEntityComponent* owner) {
    ImageRenderer::Unload(ctx, owner);
    if (mIsUnloaded)
        return;  // cold
    if (mSlot != -1)
        FreeSlot(((ModelWorld*)owner->mEntity->calls)->mSlots, &mSlot);
    mIsUnloaded = true;
}

// 0x7101151354
u32 ModelRenderer::MustRemake() {
    return false;
}

// 0x7101151304
void ModelRenderer::ClearUvAnimations() {
    DestroyWeakUvRate(&mModel.mUvRate);
    mModel.mUvRate = {gNullSharedControl.WeakRef(), nullptr};
    DestroyWeakUvPhase(&mModel.mUvPhase);
    mModel.mUvPhase = {gNullSharedControl.WeakRef(), nullptr};
    mModel.mUvRateBit = 0;
    mModel.mUvPhaseBit = 0;
}

// M: the blocks lie elsewhere; equiv EQUAL (100 %)
// 0x710007A114
void ModelRenderer::SetParam(u32 param, const ImageColor* value) {
    ImageRenderer::SetParam(param, value);
    ModelNode* node = mModel.mNode.mPtr;
    if (!node)
        return;
    node->mChanges |= ImageNode::kChangedColor;
    FillColors(this, &node->mColors);  // inline FillColors
}

// 0x710115135C
void ModelRenderer::SetUnkFlag(u8 flag) {
    mUnkFlag = flag;
    ModelNode* node = mModel.mNode.mPtr;
    if (node)
        node->mFlags96 = (node->mFlags96 & ~0x20) | (flag & 1) << 5;
}

// 0x710115154C
u8 ModelRenderer::GetUnkFlag() {
    return mUnkFlag;
}

// M: the back-off blocks lie elsewhere; equiv EQUAL (90 %, --max-insns 400000 --seeds 12 --runs 900)
// 0x7100B6C624
bool ModelRenderer::SetUvPhase(f32 phase) {  // hot
    if (!mModel.mNode.mPtr)
        return false;
    LockedAnimation animation;
    LockUvPhase(&animation, 0, mModel.mUvPhase);
    if (!animation.mAnimation) {
        UnlockUvPhase(&animation);
        return false;
    }
    animation.mAnimation->mValue = phase;
    SetAnimationChanged(mModel.mNode.mPtr, mModel.mUvPhaseBit);
    ReleaseAnimation(&animation);  // inline ReleaseAnimation
    return true;
}

// M: like SetUvPhase; equiv EQUAL (90 %)
// 0x7100B6C984
bool ModelRenderer::SetUvRate(f32 rate) {  // hot
    if (!mModel.mNode.mPtr)
        return false;
    LockedAnimation animation;
    LockUvRate(&animation, 0, mModel.mUvRate);
    if (!animation.mAnimation) {
        UnlockUvRate(&animation);
        return false;
    }
    animation.mAnimation->mValue = rate;
    SetAnimationChanged(mModel.mNode.mPtr, mModel.mUvRateBit);
    ReleaseAnimation(&animation);  // inline ReleaseAnimation
    return true;
}

// 0x71011513F4
f32 ModelRenderer::GetUvPhase() {
    return ReadUvPhase(mModel);  // inline ReadUvPhase
}

// 0x7101151444
f32 ModelRenderer::GetUvRate() {
    return ReadUvRate(mModel);  // inline ReadUvRate
}

// 0x7101151554
RendererAssetSpan ModelRenderer::GetAssets() {
    return GetSource()->mAssets.GetSpan();
}

// 0x7101151494
void* ModelRenderer::GetUnkF8() {
    ModelNode* node = mModel.mNode.mPtr;
    if (!node)
        return nullptr;  // cold
    ModelNodes* nodes = GetNodes();
    if (!mHasNodes) {
        mHasNodes = true;                // warm 300
        *(void**)nodes = vt_ModelNodes;  // warm 300
        nodes->mNode = node;             // warm 300
    }
    return nodes;
}

// 0x7101151564
ModelRenderer* ModelRenderer::AsModel() {
    return this;
}

// 0x7101151568
void* ModelRenderer::AsModelConst() {
    return this;
}

// 0x71003B027C
void ModelRenderer::UpdateUnk170() {
    ModelNode* node = mModel.mNode.mPtr;
    if (!node)
        return;
    ImageColor values = GetUnk170Of(mOwner);
    SetUnk170(node, &values);
}

// 0x71009ED360
void ModelRenderer::V178(u32 index) {
    if (mModel.mNode.mPtr)
        NodeCommand178(mModel.mNode.mPtr, index);
}

// 0x7100A2A380
void ModelRenderer::V180() {
    if (mModel.mNode.mPtr)
        NodeCommand180(mModel.mNode.mPtr);
}

// 0x71011514D0
void ModelRenderer::V188(u32 index) {
    if (mModel.mNode.mPtr)
        NodeCommand188(mModel.mNode.mPtr, index);
}

// 0x71011514E0
void ModelRenderer::SetPosition(const f32* position) {
    ModelNode* node = mModel.mNode.mPtr;
    if (!node)
        return;
    if (node->mPosition[0] == position[0])                                           // hot
        if (node->mPosition[1] == position[1] && node->mPosition[2] == position[2])  // warm 1
            return;                                                                  // warm 1
    node->mChanges |= ImageNode::kChangedPosition;
    struct Vec3 {
        f32 v[3];
    };
    *(Vec3*)node->mPosition = *(const Vec3*)position;
}

// 0x71007D7F20
void ModelRenderer::SetMaterial(const TSharedPtr<PlacementMaterial>* material) {
    ModelNode* node = mModel.mNode.mPtr;
    if (!node)
        return;
    if (node->mMaterial.mPtr != material->mPtr) {
        node->mChanges |= ImageNode::kChangedMaterial;  // warm 1
        AssignMaterial(&node->mMaterial, material);     // warm 1
    }
}

// 0x7101151BE0
bool ModelNodes::IsAnyDrawn() {
    return mNode->mFlags & ImageNode::kDrawn;
}

// 0x7101151BF0
bool ModelNodes::HasUnk18(u32 a1) {
    return (*(bool (***)(ModelNode*, u32))mNode)[3](mNode, a1);
}
