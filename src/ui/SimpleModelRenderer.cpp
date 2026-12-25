// SimpleModelRenderer: see include/ui/SimpleModelRenderer.h.
#include "ui/SimpleModelRenderer.h"

#include "ui/ConstructImageRenderer.h"

extern u8 vt_SimpleModelRenderer[] __asm__("g_7101819058");   // 0x7101819058
extern u8 vt_SimpleModelNodeCount[] __asm__("g_7101819268");  // 0x7101819268

// 0x71012F2FE4
u32 SimpleModelSource::GetType() {
    return kTypeSimpleModel;
}

// M: the order of the colours' stores; equiv EQUAL (100 %)
// 0x7100D09520
OwnedRenderer SimpleModelSource::MakeRenderer(const TSharedPtr<ImageSource>* self) {
    SimpleModelRenderer* renderer = (SimpleModelRenderer*)::operator new(sizeof(SimpleModelRenderer), "NA(0)", nullptr);
    TSharedPtr<ImageSource> source(*self);
    Construct(renderer, source);
    *(void**)renderer = vt_SimpleModelRenderer;
    new (&renderer->mModel) TSharedPtr<SimpleModelNode>();
    return OwnedRenderer(true, renderer);
}

// ~SimpleModelRenderer
void DestroySimpleModelRenderer(SimpleModelRenderer* self) __asm__("_ZN19SimpleModelRendererD2Ev");
void DestroyImageRenderer(ImageRenderer* self) __asm__("_ZN13ImageRendererD2Ev");  // 0x71005BBEA4
// 0x7100D0969C
[[gnu::noinline]] void DestroySimpleModelRenderer(SimpleModelRenderer* self) {
    if (__atomic_sub_fetch(&self->mModel.mOwner->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0)
        self->mModel.mOwner->Destroy();  // cold
    DestroyImageRenderer(self);
}

// 0x71012F31E8
void SimpleModelRenderer::Delete() {
    DestroySimpleModelRenderer(this);
    HeapFreeSel(this);  // inline HeapFreeSel
}

// 0x71012F32E8
u32 SimpleModelRenderer::GetType() {
    return kTypeSimpleModel;
}

// M: equiv EQUAL (100 %)
// 0x7100D096F0
void SimpleModelRenderer::Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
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

// profile: _ZL12PassIfOpaqueRK10ImageColor
[[gnu::always_inline]] static inline u16 PassIfOpaque(const ImageColor& color) {
    u16 pass = ModelFlags::kPassBlended;
    if (!(color.a > 0.0f))
        pass = ModelFlags::kPassNone;  // cold
    return pass;
}
// profile: _ZL9PassIfLitRK10ImageColor
[[gnu::always_inline]] static inline u16 PassIfLit(const ImageColor& color) {
    u16 pass = ModelFlags::kPassBlended;
    if (!(color.r > 0.0f || color.g > 0.0f || color.b > 0.0f) || !(color.a > 0.0f))
        pass = ModelFlags::kPassNone;  // cold
    return pass;
}

// profile: _ZN10ModelFlagsC2ERKS_j
[[gnu::always_inline]] inline ModelFlags::ModelFlags(const ModelFlags& other, u32 flags)
    : mMode(other.mMode),
      mFlags(flags),
      mPass(kPassOpaque),
      mColor(other.mColor),
      mMask1C(other.mMask1C),
      mMask1D(other.mMask1D) {
    if (mMode == kBlend)
        mPass = PassIfOpaque(mColor);                    // inline PassIfOpaque
    else if (mMode == kAdditive || mMode == kAdditive2)  // warm 1
        mPass = PassIfLit(mColor);                       // warm 1
}

ModelFlags WithMasks20000(const ModelFlags* flags, u32 mask1C, u32 mask1D) __asm__("Fn_710072AAA0");  // 0x710072AAA0
ModelFlags WithMasks10000(const ModelFlags* flags, u32 mask1C, u32 mask1D) __asm__("Fn_710072ADF0");  // 0x710072ADF0

extern ENGINE_API const void* const vt_AssetRequest[] __asm__("gAssetEntryVt53DBCC");  // GOT entry 0x7101823BD8

void ReportLoaded(void* a0, u32 component, void* a2, u32 a3) __asm__("Fn_71006878C0");  // 0x71006878C0
void* AllocGameMemory(int size, u32 align, int heap, int* outHeap);                     // 0x71000FB750

// the reference count of a node
struct SimpleModelNodeCount {
    void* mVtable;
    s32 mRefCount;
    SimpleModelNode* mNode;
};

[[gnu::always_inline]] static inline TSharedPtr<SimpleModelNode> MakeShared(SimpleModelNode* node) {
    RefCounted* owner = &gNullResource;
    if (node) {
        SimpleModelNodeCount* count =
            (SimpleModelNodeCount*)AllocGameMemory(sizeof(SimpleModelNodeCount), 1, 6, nullptr);
        count->mRefCount = 1;
        count->mVtable = vt_SimpleModelNodeCount;
        count->mNode = node;
        owner = (RefCounted*)count;
    } else {
        owner->AddRef();  // cold
    }
    return TSharedPtr<SimpleModelNode>(node, owner, TSharedPtr<SimpleModelNode>::AdoptTag());
}

// M: registers and the order of the blocks. No difference on 12 hand-made states (97 %,
// tools/synth/SimpleModelAttach72A6D8.py) but for two bytes of padding at the end of the description that only the
// original copies, and MakeSimpleModelNode does not read
// 0x710072A6D8
void SimpleModelRenderer::Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                                 RendererCalls* calls) {
    const SimpleModelSource* source = GetSource();
    if (!source->mModel.mData[0])
        if (!source->mModel.mData[1])                                      // warm 1
            return ReportLoaded((u8*)ctx + 0x38, owner->mId, nullptr, 0);  // warm 1

    const EntityInfo* entity = owner->mEntity;
    Mtx34 transform = ScaledTransform(entity);
    ModelFlags flags;
    flags.mMode = ModelFlags::kOpaque;
    flags.mFlags = ModelFlags::kDepthCompare | ModelFlags::kDepthUpdate;
    flags.mPass = ModelFlags::kPassOpaque;
    flags.mColor = {1.0f, 1.0f, 1.0f, 1.0f};
    flags.mMask1C = 0;
    flags.mMask1D = 0;
    u32 mask = 1 << source->mMaskBit;
    if (source->mUnk38)
        flags = WithMasks10000(&flags, mask, mask);  // warm 1
    else if (source->mUnk39)
        flags = WithMasks20000(&flags, mask, mask);  // warm 10

    source = GetSource();
    u32 depth = !source->mNoDepthCompare | source->mDepthUpdate << 1;
    flags = ModelFlags(flags, (flags.mFlags & ~(ModelFlags::kDepthCompare | ModelFlags::kDepthUpdate)) | depth);

    SimpleModelNodeDesc desc = {&vt_AssetRequest[2], gAssetLoader, source->mModel, *GetSceneKey(entity), flags};
    mModel.MoveFrom(MakeShared(MakeSimpleModelNode(&mScene, &desc, &transform, false)));

    if (GetSource()->mUnk38)
        mModel->mUnk94 = 2;  // warm 1
    TSharedPtr<SimpleModelNode> shared(mModel);
    mNode = (const TSharedPtr<ImageNode>&)shared;
}

[[gnu::always_inline]] static inline void SetModelColor(SimpleModelNode* node, u32 mode, u16 pass,
                                                        const ImageColor& color) {
    ModelFlags* flags = &node->mModelFlags;
    if (flags->mMode == mode && color.r == flags->mColor.r && color.g == flags->mColor.g &&
        color.b == flags->mColor.b && color.a == flags->mColor.a)
        return;
    flags->mPass = pass;                         // cold
    flags->mMode = mode;                         // cold
    flags->mColor = color;                       // cold
    node->mChanges |= ImageNode::kChangedColor;  // cold
}

// M: the pass is chosen without branches here; equiv EQUAL (100 %)
// 0x7100D097F4
void SimpleModelRenderer::SetParam(u32 param, const ImageColor* value) {
    ImageRenderer::SetParam(param, value);
    SimpleModelNode* node = mModel.mPtr;
    if (!node)
        return;
    // the last parameter that has been set is the colour, whichever it is
    ImageColor color = *value;
    if (GetSource()->mIsAdditive)
        SetModelColor(node, ModelFlags::kAdditive, PassIfLit(color), color);  // inline PassIfLit
    else
        SetModelColor(node, ModelFlags::kBlend, PassIfOpaque(color), color);  // inline PassIfOpaque
}

// 0x71012F3254
bool SimpleModelRenderer::SetUvPhase(f32 phase) {
    SimpleModelNode* node = mModel.mPtr;
    if (node)
        if (node->mUvPhase != phase) {
            node->mUvPhase = phase;                           // cold
            node->mChanges |= ImageNode::kChangedAnimations;  // cold
        }
    return node != nullptr;
}

// 0x71012F3288
bool SimpleModelRenderer::SetUvRate(f32 rate) {
    SimpleModelNode* node = mModel.mPtr;
    if (node)
        node->SetUvRate(rate);
    return node != nullptr;
}

// 0x71012F32B8
f32 SimpleModelRenderer::GetUvPhase() {
    SimpleModelNode* node = mModel.mPtr;
    return node ? node->mUvPhase : 0.0f;
}

// 0x71012F32D0
f32 SimpleModelRenderer::GetUvRate() {
    SimpleModelNode* node = mModel.mPtr;
    return node ? node->mUvRate : 0.0f;
}

// 0x71012F32F4
RendererAssetSpan SimpleModelRenderer::GetAssets() {
    return GetSource()->mAssets.GetSpan();
}

// 0x71012F37F8
[[gnu::noinline]] void SimpleModelNode::SetUvRate(f32 rate) {
    if (mUvRate != rate) {
        mUvRate = rate;
        mChanges |= ImageNode::kChangedAnimations;
    }
}
