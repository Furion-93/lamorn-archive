#pragma once
// How the renderers of models make their node: ModelRenderer::Attach and SpriteRenderer::Attach. Names are guesses.
#include "ui/ModelNode.h"
#include "util/VectorInsert.h"

// how much of the light a node gets
struct NodeLight {
    u32 mFlags;
    u32 mGroup;
};
NodeLight GetNodeLight(const ImageDrawStyle* style, const AssetGuid* sceneKey) __asm__("Fn_71003871E0");  // 0x71003871E0

// the assets and values that go to the node besides its model, a list for each kind
struct NodeParams {
    template <typename T>
    struct List {
        s32 mCount;     // 0x00
        s32 mCapacity;  // 0x04
        T* mData;       // 0x08
    };

    [[gnu::always_inline]] void Destroy();

    List<u8[0x18]> mList0 = {};            // 0x00
    List<u8[0x14]> mList1 = {};            // 0x10
    List<TSharedPtr<void>> mObjects = {};  // 0x20
};
SIZE_ASSERT(NodeParams, 0x30);
void AddAssets(CEntityComponent* owner, NodeParams* params, const RendererAssets* assets)
    __asm__("_Z9Get387500P9Obj387500mPhf");  // 0x7100387500
void CopyParams(NodeParams* self, const NodeParams* other) __asm__("_ZN13TripleVectorsC1ERKS_");  // 0x71003619BC

// HeapFreeSel for a list that is empty as a rule
// profile: _ZL8FreeListPv
[[gnu::always_inline]] static inline void FreeList(void* data) {
    if (!data)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 20
    owner = owner ? owner : gDefaultAllocator;  // warm 20
    if (owner)  // warm 20
        owner->Free(data);  // warm 20
}

// profile: _ZN10NodeParams7DestroyEv
[[gnu::always_inline]] inline void NodeParams::Destroy() {
    TSharedPtr<void>* objects = mObjects.mData;
    if (mObjects.mCount) {
        TSharedPtr<void>* object = objects;  // cold
        TSharedPtr<void>* end = object + mObjects.mCount;  // cold
        do {  // cold
            if (__atomic_sub_fetch(&object->mOwner->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0)  // cold
                object->mOwner->Destroy();  // cold
        } while (++object != end);  // cold
        objects = mObjects.mData;  // cold
    }
    FreeList(objects);  // inline FreeList
    FreeList(mList1.mData);  // inline FreeList
    FreeList(mList0.mData);  // inline FreeList
}

struct OptionalF32 {
    f32 mValue;
    bool mIsSet;
};

// what the nodes of models with and without a skeleton are made from
struct ModelNodeDescBase {
    ModelNodeDescBase() {}
    ~ModelNodeDescBase() {}

    const void* mVtable;     // 0x00
    AssetLoader* mLoader;    // 0x08
    AssetGuid mSceneKey;     // 0x10
    union {
        AssetRef mModel;     // 0x20
    };
    NodeLight mLight;        // 0x30
    ImageColor mUnk170;      // 0x38, see ImageRenderer::UpdateUnk170
    union {
        NodeParams mParams;  // 0x48
    };
    OptionalF32 mUnk78;      // 0x78
    u16 mFlags;              // 0x80
    f32 mUnk84;              // 0x84
};
OFFSET_ASSERT(ModelNodeDescBase, mModel, 0x20);
OFFSET_ASSERT(ModelNodeDescBase, mParams, 0x48);

// a model's node
struct ModelNodeDesc : ModelNodeDescBase {
    s32 mSwitch;  // 0x88, see ModelRenderer::mSwitch, -1: none
    u8 mUnk8C;    // 0x8C
};
OFFSET_ASSERT(ModelNodeDesc, mSwitch, 0x88);
SIZE_ASSERT(ModelNodeDesc, 0x90);

// the node of a model with a skeleton
struct SkinnedNodeDesc : ModelNodeDescBase {
    u8 mUnk88;       // 0x88, as ModelNodeDesc::mUnk8C
    bool mUnk89;     // 0x89, false: the colours have ModelColors::kUnk80 from the start
    u8 mBoundsKind;  // 0x8A, SkinnedNode::BoundsKind
};
OFFSET_ASSERT(SkinnedNodeDesc, mUnk88, 0x88);
SIZE_ASSERT(SkinnedNodeDesc, 0x90);

ModelNode* MakeModelNode(const TSharedPtr<ImageScene>* scene, const ModelNodeDesc* desc, const Mtx34* transform,
                         bool isDrawn);  // 0x7100387608

struct SkinnedNode;
SkinnedNode* MakeSkinnedNode(const TSharedPtr<ImageScene>* scene, const SkinnedNodeDesc* desc, const Mtx34* transform,
                             bool isDrawn);  // 0x7100470DF4

ImageColor GetUnk170Of(const CEntityComponent* component) __asm__("Fn_710049BF70");     // 0x710049BF70
void ReportLoaded(void* a0, u32 component, void* a2, u32 a3) __asm__("Fn_71006878C0");  // 0x71006878C0

extern u8 vt_ModelNodeCount[] __asm__("g_71017D7638");               // 0x71017D7638
void* AllocGameMemory(int size, u32 align, int heap, int* outHeap);  // 0x71000FB750

// the reference count of a node
struct ModelNodeCount {
    void* mVtable;
    s32 mRefCount;
    ModelNode* mNode;
};

[[gnu::always_inline]] static inline TSharedPtr<ModelNode> MakeShared(ModelNode* node) {
    RefCounted* owner = &gNullResource;
    if (node) {
        ModelNodeCount* count = (ModelNodeCount*)AllocGameMemory(sizeof(ModelNodeCount), 1, 6, nullptr);
        count->mRefCount = 1;
        count->mVtable = vt_ModelNodeCount;
        count->mNode = node;
        owner = (RefCounted*)count;
    } else {
        owner->AddRef();
    }
    return TSharedPtr<ModelNode>(node, owner, TSharedPtr<ModelNode>::AdoptTag());
}
