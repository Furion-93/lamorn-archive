// ModelListRenderer: see include/ui/ModelListRenderer.h. What loads the models is in src/ctor/Ctor8C06E4.cpp.
#include "ui/ModelListRenderer.h"

extern u8 vt_ModelListRenderer[] __asm__("g_71017F94F0");  // 0x71017F94F0
extern u8 vt_ModelListNodes[] __asm__("g_71017F94B0");     // 0x71017F94B0

void DestroyItems(ModelListItems* items) __asm__("Fn_71006A0B6C");  // 0x71006A0B6C
void LoadItems(ModelListRenderer* self, LoadRequest* request, CEntityComponent* owner,
               const ImageDrawStyle* style) __asm__("Fn_71008C06E4");  // 0x71008C06E4
void ConstructRenderer(ImageRenderer* self, const TSharedPtr<ImageSource>* source) __asm__(
    "_ZN16ObjectBase655B20C2ERK14KeyedRef655B20");  // 0x7100655B20

void SetNodeFlag(ImageNode* node, u64 flag) __asm__("Fn_7101151170");  // 0x7101151170
void SetDrawn(ImageNode* node, bool drawn) __asm__("Fn_71006A5B30");   // 0x71006A5B30
void SetRendererNode(ImageRenderer* self, const TSharedPtr<ModelNode>* node) __asm__(
    "_ZN12Holder8C16C06SetRefERK15SharedRef8C16C0");  // 0x71008C16C0
// 0x7101151E10
u32 ModelListSource::GetType() {
    return kTypeModelList;
}

// 0x7100C84E3C
OwnedRenderer ModelListSource::MakeRenderer(const TSharedPtr<ImageSource>* self) {  // hot
    ModelListRenderer* renderer = (ModelListRenderer*)::operator new(0x118, "NA(0)", nullptr);
    TSharedPtr<ImageSource> source(*self);
    ConstructRenderer(renderer, &source);
    *(void**)renderer = vt_ModelListRenderer;
    renderer->mItems = {};
    renderer->mCurrent = 0;
    renderer->mHasNodes = false;
    renderer->mUnkFlag = false;
    return OwnedRenderer(true, renderer);
}

// 0x71006A0B44
void DestroyModelListRenderer(ModelListRenderer* self) {
    DestroyItems(&self->mItems);
    self->ImageRenderer::~ImageRenderer();
}

// ModelListRenderer::Delete. It tests its pointer for null, so it is not a member here (`this` never is).
void DeleteModelListRenderer(ModelListRenderer* self) __asm__("_ZN17ModelListRenderer6DeleteEv");
// 0x710115226C
void DeleteModelListRenderer(ModelListRenderer* self) {
    DestroyItems(&self->mItems);
    DestroyMembers(self);  // inline DestroyMembers
    HeapFreeSel(self);     // inline HeapFreeSel
}

// 0x710115266C
u32 ModelListRenderer::GetType() {
    return kTypeModelList;
}

// 0x71008C067C
void ModelListRenderer::Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
                             const TSharedPtr<ImageScene>* scene) {
    ImageRenderer::Load(request, owner, style, scene);
    const ModelListSource* source = GetSource();
    s32 count = source->mNumModels;
    if (count <= 1)
        count = 1;
    u32 last = (u32)count - 1;
    mCurrent = source->mFirst < last ? source->mFirst : last;
    LoadItems(this, request, owner, style);
}

// 0x7100C85020
void ModelListRenderer::SetParam(u32 param, const ImageColor* value) {
    ImageRenderer::SetParam(param, value);
    for (AnimatedModel& item : mItems) {
        ModelNode* node = item.mNode.mPtr;
        node->mChanges |= ImageNode::kChangedColor;
        FillColors(this, &node->mColors);  // inline FillColors
    }
}

// 0x7101152390
void ModelListRenderer::SetUnkFlag(u8 flag) {
    mUnkFlag = flag;
    for (AnimatedModel& item : mItems)
        SetNodeFlag(item.mNode.mPtr, flag);
}

// 0x7101152678
u8 ModelListRenderer::GetUnkFlag() {
    return mUnkFlag;
}

// 0x71011520D4
[[gnu::noinline]] void AnimatedModel::SetUvPhase(f32 phase) {
    if (!mNode.mPtr)
        return;
    LockedAnimation animation;
    LockUvPhase(&animation, 0, mUvPhase);
    if (animation.mAnimation) {
        animation.mAnimation->mValue = phase;
        ModelNode* node = mNode.mPtr;
        SetAnimationChanged(node, mUvPhaseBit);
    }
    UnlockUvPhase(&animation);
}

// 0x7101152150
[[gnu::noinline]] void AnimatedModel::SetUvRate(f32 rate) {
    if (!mNode.mPtr)
        return;
    LockedAnimation animation;
    LockUvRate(&animation, 0, mUvRate);
    if (animation.mAnimation) {
        animation.mAnimation->mValue = rate;
        ModelNode* node = mNode.mPtr;
        SetAnimationChanged(node, mUvRateBit);
    }
    UnlockUvRate(&animation);
}

// 0x71011521CC
[[gnu::noinline]] f32 AnimatedModel::GetUvPhase() const {
    return ReadUvPhase(*this);  // inline ReadUvPhase
}

// 0x710115221C
[[gnu::noinline]] f32 AnimatedModel::GetUvRate() const {
    return ReadUvRate(*this);  // inline ReadUvRate
}

// 0x7101152404
bool ModelListRenderer::SetUvPhase(f32 phase) {
    for (s64 i = 0; i < mItems.mCount; i++)
        mItems.mData[i].SetUvPhase(phase);
    return true;
}

// 0x7101152470
bool ModelListRenderer::SetUvRate(f32 rate) {
    for (s64 i = 0; i < mItems.mCount; i++)
        mItems.mData[i].SetUvRate(rate);
    return true;
}

// 0x71011524DC
f32 ModelListRenderer::GetUvPhase() {
    return mItems.mCount ? mItems.mData[0].GetUvPhase() : 0.0f;
}

// 0x71011524F4
f32 ModelListRenderer::GetUvRate() {
    return mItems.mCount ? mItems.mData[0].GetUvRate() : 0.0f;
}

// 0x7101152680
RendererAssetSpan ModelListRenderer::GetAssets() {
    return GetSource()->mAssets.GetSpan();
}

// 0x710115250C
void* ModelListRenderer::GetUnkF8() {
    ModelListNodes* nodes = (ModelListNodes*)mNodes;
    if (!mHasNodes) {
        mHasNodes = true;                    // cold
        *(void**)nodes = vt_ModelListNodes;  // cold
        nodes->mRenderer = this;             // cold
    }
    return nodes;
}

// 0x7101152538
void ModelListRenderer::V178(u32 index) {
    for (AnimatedModel& item : mItems) {
        if (item.mNode.mPtr)                         // count 10000
            NodeCommand178(item.mNode.mPtr, index);  // count 10000
    }
}

// 0x710115258C
void ModelListRenderer::V180() {
    for (AnimatedModel& item : mItems) {
        if (item.mNode.mPtr)                  // count 10000
            NodeCommand180(item.mNode.mPtr);  // count 10000
    }
}

// 0x71011525D0
void ModelListRenderer::V188(u32 index) {
    for (AnimatedModel& item : mItems) {
        if (item.mNode.mPtr)                         // count 10000
            NodeCommand188(item.mNode.mPtr, index);  // count 10000
    }
}

// 0x710081ADBC
void ModelListRenderer::Select(u32 index) {
    if (index < (u32)mItems.mCount)
        Show(index);
}

// 0x71011523E0
void ModelListRenderer::Step(s32 step) {
    u32 count = mItems.mCount;
    if (count)
        Show((mCurrent + (count + step)) % count);
}

// 0x710081ADD0
[[gnu::noinline]] void ModelListRenderer::Show(u32 index) {
    if (mCurrent == index)
        return;
    ModelNode* old = mItems.mData[mCurrent].mNode.mPtr;
    bool drawn = old->mFlags & ImageNode::kDrawn;
    SetDrawn(old, false);
    mCurrent = index;
    SetDrawn(mItems.mData[index].mNode.mPtr, drawn);
    TSharedPtr<ModelNode> node(mItems.mData[index].mNode);
    SetRendererNode(this, &node);
}

// 0x7101152020
bool ModelListNodes::IsAnyDrawn() {
    for (const AnimatedModel& item : mRenderer->mItems) {
        if (item.mNode->mFlags & ImageNode::kDrawn)
            return true;
    }
    return false;
}

// 0x7101152064
[[gnu::cold]] bool ModelListNodes::HasUnk18(u32 a1) {
    bool found = false;
    for (const AnimatedModel& item : mRenderer->mItems) {
        ModelNode* node = item.mNode.mPtr;
        found = (*(bool (***)(ModelNode*, u32))node)[3](node, a1);
        if (found)
            break;
    }
    return found;
}
