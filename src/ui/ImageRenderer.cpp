// ImageRenderer and QuadRenderer: see include/ui/ImageRenderer.h.
#include <arm_neon.h>

#include "ui/ConstructImageRenderer.h"
#include "ui/ImageRenderer.h"

#include "ui/QuadNodeDesc.h"
#include "ui/SetNodeDrawn.h"
#include "util/VectorInsert.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern u8 vt_QuadRenderer[] __asm__("g_71017F9990");       // 0x71017F9990

static constexpr u32 kTypeQuad = 0x6FC13B67;

Aabb TransformAabb(const Aabb& box, const Mtx34& transform);    // 0x7100049018

// the renderers of an entity: one in place, more on the heap
struct RendererList {
    s32 mCount;            // 0x00
    bool mOnHeap;          // 0x04
    s32 mCountInPlace;     // 0x08
    ImageRenderer* mInPlace[1];  // 0x10
    s32 mCountOnHeap;      // 0x18
    s32 mCapacity;         // 0x1C
    ImageRenderer** mHeap;  // 0x20
    ImageRenderer** mData;  // 0x28, one of the two
};
void AddRenderer(EntityInfo* entity, CEntityComponent* owner, ImageRenderer* renderer)
    __asm__("_Z10Init2F9134P9Obj2F9134mm");  // 0x71002F9134

void RemoveNode(ImageScene* scene, ImageNode* node) __asm__("Fn_71001558A4");      // 0x71001558A4

// false: something of it, a particle effect for example, goes on for a while
bool SetCharacterActive(AnimatedCharacter* character, bool active, bool a2) __asm__("Fn_71004C1674");  // 0x71004C1674

void SetPicture(QuadNode* node, const u32* picture) __asm__("Fn_7101154610");  // 0x7101154610

extern ENGINE_API const void* const vt_AssetRequest[] __asm__("gAssetEntryVt53DBCC");  // GOT entry 0x7101823BD8

void ReportLoaded(void* a0, u32 component, void* a2, u32 a3) __asm__("Fn_71006878C0");  // 0x71006878C0

// ~ImageRenderer
void DestroyImageRenderer(ImageRenderer* self) __asm__("_ZN13ImageRendererD2Ev");
// 0x71005BBEA4
void DestroyImageRenderer(ImageRenderer* self) {
    DestroyMembers(self);  // inline DestroyMembers
}

// 0x71002F9008
void ImageRenderer::Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
                         const TSharedPtr<ImageScene>* scene) {  // hot 100000
    mOwner = owner;
    mScene = *scene;
    const f32* scale = GetPlacement(owner)->mScale;
    f32 center[3], half[3];
    for (int i = 0; i < 3; i++) {
        half[i] = (mBounds.mMax[i] - mBounds.mMin[i]) * scale[i] * 0.5f;
        center[i] = (mBounds.mMax[i] + mBounds.mMin[i]) * 0.5f;
    }
    for (int i = 0; i < 3; i++) {
        mBounds.mMin[i] = center[i] - half[i];
        mBounds.mMax[i] = center[i] + half[i];
    }
    AddRenderer(owner->mEntity, owner, this);
}

// 0x710049BE70
void ImageRenderer::Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                           RendererCalls* calls) {
}

// TSharedPtr::Reset where the old object hardly ever goes away
template <typename T>
[[gnu::always_inline]] static inline void Drop(TSharedPtr<T>* pointer) {
    if (__atomic_sub_fetch(&pointer->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        pointer->mOwner->Destroy();  // cold
    pointer->mPtr = nullptr;
    pointer->mOwner = &gNullResource;
    pointer->mOwner->AddRef();
}

// moves what follows `next` to `to`, returns the new count
[[gnu::always_inline]] static inline s64 CloseGap(ImageRenderer** data, const s32* count, s64 to, s64 next) {
    if (next == *count)
        return to;
    ImageRenderer** from = data + next;  // cold
    do {
        data[to++] = *from++;  // cold
    } while (from != data + *count);  // cold
    return to;  // cold
}

[[gnu::always_inline]] static inline void RemoveRenderer(RendererList* list, ImageRenderer* renderer) {
    ImageRenderer** begin = list->mData;
    s32 count = list->mCount;
    ImageRenderer** it = begin;
    if (count != 0) {
        for (s64 left = count; *it != renderer; it++) {  // count 10000
            if (--left == 0)  // count 10000
                return;
        }
    }
    if (it == begin + count)
        return;
    s64 index = it - begin;
    s64 next = it + 1 - begin;
    list->mCount = count + (s32)index - (s32)next;
    if (list->mOnHeap) {
        if (index != next)  // cold
            list->mCountOnHeap = (s32)CloseGap(list->mHeap, &list->mCountOnHeap, index, next);  // cold
        list->mData = list->mHeap;  // cold
    } else if (index != next) {
        list->mCountInPlace = (s32)CloseGap(list->mInPlace, &list->mCountInPlace, index, next);
    }
}

// 0x7100313CAC
void ImageRenderer::Unload(StateContext* ctx, CEntityComponent* owner) {
    if (ImageNode* node = mNode.mPtr) {
        if (node->mFlags & ImageNode::kDrawn) {
            node->mFlags &= ~ImageNode::kDrawn;  // cold
            node = mNode.mPtr;  // cold
        }
        if (ImageScene* scene = node->mScene.mPtr) {
            RemoveNode(scene, node);
            Drop(&node->mScene);
        }
        Drop(&mNode);
    }
    RemoveRenderer((RendererList*)((u8*)owner->mEntity + 0xF8), this);
}

// 0x7101156128
u32 ImageRenderer::MustRemake() {
    return true;
}

// 0x71004C14F0
void ImageRenderer::SetActive(bool active) {
    if ((mFlags & (kActive | kRestart)) == kRestart && active)
        SetUvPhase(0.0f);  // cold
    mFlags = (mFlags & (0xFF & ~kActive)) | (u32)active;
    if (AnimatedCharacter* character = GetCharacter()) {
        if (SetCharacterActive(character, active, true))  // cold
            return;  // cold
        if (active)  // cold
            mFlags &= ~kFinishing;  // cold
        else  // cold
            mFlags |= kFinishing;  // cold
        return;  // cold
    }
    if (ImageNode* node = mNode.mPtr)
        SetNodeDrawn(node, IsDrawn());
}

// 0x710114FB18
void ImageRenderer::SetVisible(bool visible) {
    mFlags = (mFlags & ~kVisible) | (visible ? kVisible : 0);
}

[[gnu::always_inline]] static inline f32 Determinant(const float32x4_t* rows) {
    float32x4_t a = rows[0], b = rows[1], c = rows[2];
    f32 x = b[1] * c[2] - b[2] * c[1];
    f32 y = b[2] * c[0] - b[0] * c[2];
    f32 z = b[0] * c[1] - b[1] * c[0];
    return a[0] * x + a[1] * y + a[2] * z;
}

// 0x71004DE81C
void ImageRenderer::UpdatePlacement(StateContext* ctx) {
    ImageNode* node = mNode.mPtr;
    if (!node)
        return;
    const EntityPlacement* placement = GetPlacement(mOwner);
    const f32* scale = placement->mScale;
    float32x4_t rows[3];
    for (int i = 0; i < 3; i++) {
        const f32* row = placement->mToWorld[i];
        rows[i] = (float32x4_t){scale[0] * row[0], scale[1] * row[1], scale[2] * row[2], row[3]};
    }
    const OptionalMtx34* extra = GetExtraTransformConst();
    if (extra && extra->mIsSet) {
        float32x4_t e0 = vld1q_f32(extra->mValue.m[0]);  // cold
        float32x4_t e1 = vld1q_f32(extra->mValue.m[1]);  // cold
        float32x4_t e2 = vld1q_f32(extra->mValue.m[2]);  // cold
        for (int i = 0; i < 3; i++) {  // cold
            float32x4_t row = rows[i];  // cold
            float32x4_t sum = vmulq_n_f32(e0, row[0]);  // cold
            sum = vfmaq_n_f32(sum, e1, row[1]);  // cold
            sum = vfmaq_n_f32(sum, e2, row[2]);  // cold
            rows[i] = (float32x4_t){0.0f, 0.0f, 0.0f, row[3]} + sum;  // cold
        }
    }
    // nothing to see of what is flat
    f32 size = __builtin_fabsf(Determinant(rows));
    bool solid = size > 0x1p-27f;
    SetNodeDrawn(node, IsDrawn() & solid);
    if (size > 0x1p-27f) {
        vst1q_f32(node->mToWorld[0], rows[0]);
        vst1q_f32(node->mToWorld[1], rows[1]);
        vst1q_f32(node->mToWorld[2], rows[2]);
    }
}

[[gnu::always_inline]] static inline bool Is(const ImageColor& color, f32 rgb) {
    return color.r == rgb && color.g == rgb && color.b == rgb && color.a == 1.0f;
}

[[gnu::always_inline]] static inline void SetBit(u8* bits, u32 index, bool value) {
    *bits = (*bits & ~(1 << index)) | (value << index);
}

// 0x710007A224
void ImageRenderer::SetParam(u32 param, const ImageColor* value) {
    switch (param) {
    case kParamColor:
        mColor = *value;  // count 100000
        if (__builtin_fabsf(mColor.a) < kEpsilon)  // count 100000
            mColor.a = 0.0f;  // cold
        else if (__builtin_fabsf(mColor.a - 1.0f) < kEpsilon)
            mColor.a = 1.0f;
        SetBit(&mChangedParams, kParamColor, !Is(mColor, 1.0f));
        break;
    case kParam1:
        mParam1 = *value;
        SetBit(&mChangedParams, kParam1, !Is(mParam1, 0.0f));
        break;
    case kParam0:
        mParam0 = *value;
        SetBit(&mChangedParams, kParam0, !Is(mParam0, 1.0f));
        break;
    case kParam2:
        mParam2 = *value;
        SetBit(&mChangedParams, kParam2, !Is(mParam2, 0.0f));
        break;
    case kParam4:
        mParam4 = *value;
        SetBit(&mChangedParams, kParam4, !Is(mParam4, 1.0f));
        break;
    }
}

// 0x710114FB38
const ImageColor* ImageRenderer::GetParam(u32 param) {
    switch (param) {
    case kParam0:
        return &mParam0;
    case kParam1:
        return &mParam1;
    case kParam2:
        return &mParam2;
    case kParamColor:
        return &mColor;
    case kParam4:
        return &mParam4;
    }
    return &kWhite;
}

// 0x7101156174
void ImageRenderer::SetUnkFlag(u8 flag) {
}

// 0x7101156178
u8 ImageRenderer::GetUnkFlag() {
    return false;
}

// 0x710114DEDC
const Aabb* ImageRenderer::GetLocalBounds() {
    return &mBounds;
}

// 0x7101156140
Aabb ImageRenderer::GetBounds(const Mtx34& transform) {
    return TransformAabb(*GetLocalBounds(), transform);
}

// 0x7101156130
AnimatedCharacter* ImageRenderer::GetCharacter() {
    return nullptr;
}

// 0x7101156138
const AnimatedCharacter* ImageRenderer::GetCharacterConst() {
    return nullptr;
}

// 0x710114FC90
void ImageRenderer::Advance(f32 dt) {
}

// 0x710114FC94
f32 ImageRenderer::GetUnkA0() {
    return 0.0f;
}

// 0x710114FB90
void ImageRenderer::VisitNodes(void* arg, ImageNodeVisitor* visitor) {
    if (mNode.mPtr)
        visitor->Visit(arg, mNode.mPtr);
}

// 0x710114FBB0
void ImageRenderer::VisitNodes2(void* arg, ImageNodeVisitor* visitor) {
    if (mNode.mPtr)
        visitor->Visit(arg, mNode.mPtr);
}

// 0x710114FBD0
void ImageRenderer::VisitNodes3(void* arg, ImageNodeVisitor* visitor) {
    if (mNode.mPtr)
        visitor->Visit(arg, mNode.mPtr);
}

// 0x710114E524
void ImageRenderer::SetHidden(bool hidden) {
    mFlags = (mFlags & ~kHidden) | (hidden ? kHidden : 0);
}

// 0x710114E544
void ImageRenderer::SetUseOwnTimeStep(bool use) {
    mFlags = (mFlags & ~kUseOwnTimeStep) | (use ? kUseOwnTimeStep : 0);
}

// 0x710114FC9C
void* ImageRenderer::GetUnkF8() {
    return nullptr;
}

// 0x710114E564
QuadRenderer* ImageRenderer::AsImage() {
    return nullptr;
}

// 0x710114E56C
void* ImageRenderer::AsImageConst() {
    return nullptr;
}

// 0x710114FCA4
CharacterRenderer* ImageRenderer::AsCharacter() {
    return nullptr;
}

// 0x710114FCAC
void* ImageRenderer::AsCharacterConst() {
    return nullptr;
}

// 0x710114E57C
SpriteRenderer* ImageRenderer::AsSprite() {
    return nullptr;
}

// 0x710114E584
void* ImageRenderer::AsSpriteConst() {
    return nullptr;
}

// 0x710114E58C
ModelRenderer* ImageRenderer::AsModel() {
    return nullptr;
}

// 0x710114E594
void* ImageRenderer::AsModelConst() {
    return nullptr;
}

// 0x710114E59C
CrowdRenderer* ImageRenderer::AsCrowd() {
    return nullptr;
}

// 0x710114E5A4
void* ImageRenderer::AsCrowdConst() {
    return nullptr;
}

// 0x710114E5AC
OptionalMtx34* ImageRenderer::GetExtraTransform() {
    return &mExtraTransform;
}

// 0x710114E5B4
const OptionalMtx34* ImageRenderer::GetExtraTransformConst() {
    return &mExtraTransform;
}

// 0x710114FBF0
void ImageRenderer::SetVolume(u32 volume) {
    if (mNode.mPtr)
        mNode->mVolume = volume;
}

// 0x710114FC00
void ImageRenderer::SetUnk168(bool value) {
    if (mNode.mPtr)
        mNode->mUnk98 = value;
}

// 0x710114FCB4
void ImageRenderer::UpdateUnk170() {
}

// 0x7101156180
void ImageRenderer::V178(u32 index) {
}

// 0x7101156184
void ImageRenderer::V180() {
}

// 0x7101156188
void ImageRenderer::V188(u32 index) {
}

// 0x710114FC14
void ImageRenderer::SetPosition(const f32* position) {
}

// 0x710114FC18
void ImageRenderer::SetMaterial(const TSharedPtr<PlacementMaterial>* material) {
}

// The image: a texture, drawn with a material.

// 0x7100C8527C
OwnedRenderer QuadSource::MakeRenderer(const TSharedPtr<ImageSource>* self) {
    QuadRenderer* renderer = (QuadRenderer*)::operator new(sizeof(QuadRenderer), "NA(0)", nullptr);
    TSharedPtr<ImageSource> source(*self);
    Construct(renderer, source);
    *(void**)renderer = vt_QuadRenderer;
    new (&renderer->mQuad) TSharedPtr<QuadNode>();
    renderer->mUnkF0 = 0;
    renderer->mUnkF8 = 0;
    new (&renderer->mUnk100) TSharedPtr<void>();
    renderer->mQuadColor = {1.0f, 1.0f, 1.0f, 1.0f};
    return OwnedRenderer(true, renderer);
}

// profile: _ZL14DestroyMembersP12QuadRenderer
[[gnu::always_inline]] static inline void DestroyMembers(QuadRenderer* self) {
    *(void**)self = vt_QuadRenderer;
    ReleaseMemberCold(&self->mUnk100.mOwner);  // inline ReleaseMemberCold
    ReleaseMember(&self->mQuad.mOwner);  // inline ReleaseMember
    DestroyMembers((ImageRenderer*)self);  // inline DestroyMembers
}

// ~QuadRenderer
void DestroyQuadRenderer(QuadRenderer* self) __asm__("_ZN12QuadRendererD2Ev");
// 0x7101153954
void DestroyQuadRenderer(QuadRenderer* self) {
    DestroyMembers(self);  // inline DestroyMembers
}

// QuadRenderer::Delete. It tests its pointer for null, so it is not a member here (`this` never is).
void DeleteQuadRenderer(QuadRenderer* self) __asm__("_ZN12QuadRenderer6DeleteEv");
// 0x7101153A9C
void DeleteQuadRenderer(QuadRenderer* self) {
    DestroyMembers(self);  // inline DestroyMembers
    HeapFreeSel(self);  // inline HeapFreeSel
}

// 0x7101153DB8
u32 QuadRenderer::GetType() {
    return kTypeQuad;
}

// 0x7100C8541C
void QuadRenderer::Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                          RendererCalls* calls) {
    const QuadSource* source = GetSource();
    if (source->mUnk7C)
        return;  // cold
    MakeNode(source->mTexture, ctx, owner, &source->mMaterial);
}

// 0x7101153C2C
void QuadRenderer::UpdatePlacement(StateContext* ctx) {
    if (GetSource()->mUnk7C && !mNode.mPtr)
        return;
    ImageRenderer::UpdatePlacement(ctx);
}

// 0x7100C85440
void QuadRenderer::SetParam(u32 param, const ImageColor* value) {
    ImageRenderer::SetParam(param, value);
    if (param != kParamColor)
        return;
    mQuadColor = *value;
    QuadNode* node = mQuad.mPtr;
    if (!node)
        return;
    ImageColor* color = &node->mColor;
    if (value->r != color->r || value->g != color->g || value->b != color->b || value->a != color->a) {
        *color = *value;
        node->mChanges |= ImageNode::kChangedColor;
    }
}

// 0x7101153C4C
bool QuadRenderer::SetUvPhase(f32 phase) {
    QuadNode* node = mQuad.mPtr;
    if (node) {
        u32 picture = (u32)phase;
        SetPicture(node, &picture);
    }
    return node != nullptr;
}

// 0x7101153C88
bool QuadRenderer::SetUvRate(f32 rate) {
    return false;
}

// 0x7101153C90
f32 QuadRenderer::GetUvPhase() {
    return 0.0f;
}

// 0x7101153C98
f32 QuadRenderer::GetUvRate() {
    return 0.0f;
}

// 0x7101153DC4
RendererAssetSpan QuadRenderer::GetAssets() {
    return GetSource()->mAssets.GetSpan();
}

// 0x7101153DD4
QuadRenderer* QuadRenderer::AsImage() {
    return this;
}

// 0x7101153DD8
void* QuadRenderer::AsImageConst() {
    return this;
}

extern u8 vt_QuadNodeCount[] __asm__("g_71017F9BD0");  // 0x71017F9BD0
void* AllocGameMemory(int size, u32 align, int heap, int* outHeap);  // 0x71000FB750

// the reference count of a node
struct QuadNodeCount {
    void* mVtable;
    s32 mRefCount;
    QuadNode* mNode;
};

[[gnu::always_inline]] static inline TSharedPtr<QuadNode> MakeShared(QuadNode* node) {
    RefCounted* owner = &gNullResource;
    if (node) {
        QuadNodeCount* count = (QuadNodeCount*)AllocGameMemory(sizeof(QuadNodeCount), 1, 6, nullptr);
        count->mRefCount = 1;
        count->mVtable = vt_QuadNodeCount;
        count->mNode = node;
        owner = (RefCounted*)count;
    } else {
        owner->AddRef();  // cold
    }
    return TSharedPtr<QuadNode>(node, owner, TSharedPtr<QuadNode>::AdoptTag());
}

// the smallest rectangle around the points added to it
struct Bounds2 {
    [[gnu::always_inline]] void Add(f32 x, f32 y) {
        mMin[0] = x < mMin[0] ? x : mMin[0];
        mMin[1] = y < mMin[1] ? y : mMin[1];
        mMax[0] = x > mMax[0] ? x : mMax[0];
        mMax[1] = y > mMax[1] ? y : mMax[1];
    }

    f32 mMin[2] = {__FLT_MAX__, __FLT_MAX__};
    f32 mMax[2] = {-__FLT_MAX__, -__FLT_MAX__};
};

// 0x71001215F8
void QuadRenderer::MakeNode(AssetGuid texture, StateContext* ctx, CEntityComponent* owner, const AssetGuid* material) {
    if ((texture.mData[0] | texture.mData[1]) == 0) {
        ReportLoaded((u8*)ctx + 0x38, owner->mId, nullptr, 0);  // cold
        return;  // cold
    }
    const QuadSource* source = GetSource();
    EntityInfo* entity = owner->mEntity;
    Bounds2 clip;
    bool clipped = false;
    if (source->mHasClip) {
        if (source->mClipLeft <= source->mClipRight && source->mClipBottom <= source->mClipTop) {  // cold
            clip.Add(source->mClipLeft, source->mClipBottom);  // cold
            clip.Add(source->mClipRight, source->mClipTop);  // cold
            clipped = true;  // cold
        }
    }
    QuadNodeDesc desc;
    desc.mVtable = &vt_AssetRequest[2];
    desc.mLoader = gAssetLoader;
    desc.mTexture = texture;
    desc.mMaterial = *material;
    memcpy(desc.mSceneKey, (u8*)entity->calls + 0x10, sizeof(desc.mSceneKey));
    desc.mUnk5C = source->mUnk38;
    desc.mUnk60 = !(__builtin_fabsf(source->mUnk38) < kEpsilon);
    memcpy(desc.mScale, GetPlacement(owner)->mScale, sizeof(desc.mScale));
    desc.mColor = mQuadColor;
    desc.mFlags = source->mUnk3D | source->mUnk3E << 1 | source->mUnk3F << 2 | !source->mUnk40 << 3 |
                  source->mUnk42 << 4 | source->mUnk43 << 5 | clipped << 6 | source->mUnk45 << 7 | source->mUnk46 << 9;
    desc.mUnk82 = 1 << source->mUnk60;
    desc.mUnk84 = source->mUnk58;
    desc.mUnk88 = source->mUnk5C;
    memcpy(desc.mClipMin, &clip, sizeof(clip));
    Mtx34 transform;
    const EntityPlacement* placement = GetPlacement(owner);
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            transform.m[i][j] = placement->mScale[j] * placement->mToWorld[i][j];
        transform.m[i][3] = placement->mToWorld[i][3];
    }
    TSharedPtr<QuadNode> quad = MakeShared(MakeQuadNode(&mScene, &desc, &transform, 0));
    source = GetSource();
    if (source->mUnk3C)
        quad->mUnk94 = source->mUnk41 ? 5 : 4;  // cold
    else if (source->mUnk3D)
        quad->mUnk94 = 2;  // cold
    mQuad = quad;
    quad.mOwner->AddRef();
    TSharedPtr<ImageNode> node(quad.mPtr, quad.mOwner, TSharedPtr<ImageNode>::AdoptTag());
    mNode = node;
}
