// How the nodes of images and models are made: a state, a part for the scene with a copy of the description, the node.
// See include/ui/NodeState.h. The parts and the states of models are described here; names are guesses.
#include "ui/CharacterPlacement.h"
#include "ui/CharacterRenderer.h"
#include "ui/ModelNodeDesc.h"
#include "ui/ModelNodeState.h"
#include "ui/NodeState.h"
#include "ui/QuadNodeDesc.h"
#include "ui/SimpleModelRenderer.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" void* memset(void* dst, int value, size_t n);

extern ENGINE_API const void* const vt_AssetRequest[] __asm__("gAssetEntryVt53DBCC");  // GOT entry 0x7101823BD8

// --- images

extern u8 vt_CountedQuadState[] __asm__("g_71017F9C48");  // 0x71017F9C48
extern u8 vt_QuadNodeState[] __asm__("g_71017F9C00");     // 0x71017F9C00
extern u8 vt_QuadNodePart[] __asm__("g_71017F9C78");      // 0x71017F9C78
extern u8 vt_QuadNode[] __asm__("g_71017F9C20");          // 0x71017F9C20

struct QuadNodePart {
    const void* mVtable;               // 0x00
    QuadNodeDesc mDesc;                // 0x08
    TSharedPtr<QuadNodeState> mState;  // 0xE8
};
OFFSET_ASSERT(QuadNodePart, mState, 0xE8);

// the optional parts are copied only if they are there
[[gnu::always_inline]] static inline void CopyDesc(QuadNodeDesc* self, const QuadNodeDesc* other) {
    self->mVtable = &vt_AssetRequest[2];
    memcpy(&self->mLoader, &other->mLoader, offsetof(QuadNodeDesc, mUnk40) - offsetof(QuadNodeDesc, mLoader));
    new (&self->mUnk40) TSharedPtr<void>(other->mUnk40);
    memcpy(&self->mUnk50, &other->mUnk50, offsetof(QuadNodeDesc, mUnk9C) - offsetof(QuadNodeDesc, mUnk50));
    self->mUnkA4 = other->mUnkA4;
    if (other->mUnkA4)
        memcpy(self->mUnk9C, other->mUnk9C, sizeof(self->mUnk9C));  // cold
    self->mUnkDC = other->mUnkDC;
    if (other->mUnkDC) {
        self->mUnkA8 = other->mUnkA8;  // cold
        self->mUnkD8 = other->mUnkD8;  // cold
    }
}

// M: registers and the order of the stores.
// No difference on 60 hand-made states (94 %, tools/synth/MakeNode.py)
// 0x7100121A54
[[gnu::cold]] QuadNode* MakeQuadNode(const TSharedPtr<ImageScene>* scene, const QuadNodeDesc* desc,
                                     const Mtx34* transform, bool isDrawn) {
    CountedState<QuadNodeState>* block = AllocState<QuadNodeState>(vt_CountedQuadState);
    block->mState.Init();
    block->mState.mVtable = vt_QuadNodeState;
    block->mState.mColor = {1.0f, 1.0f, 1.0f, 1.0f};
    block->mState.mPicture = 0;
    block->mState.mUnk58 = false;
    TSharedPtr<QuadNodeState> state = Share(block);

    QuadNodePart* part = (QuadNodePart*)AllocGameMemory(sizeof(QuadNodePart), 1, 6, nullptr);
    part->mVtable = vt_QuadNodePart;
    CopyDesc(&part->mDesc, desc);
    new (&part->mState) TSharedPtr<QuadNodeState>(state);
    OwnedNodePart owned((NodePart*)part);

    QuadNode* node = (QuadNode*)AllocGameMemory(sizeof(QuadNode), 1, 6, nullptr);
    ConstructImageNode(node, scene, &owned, (const TSharedPtr<NodeState>&)state, transform, isDrawn);
    node->mChanges = 0;
    node->mVtable = vt_QuadNode;
    node->mColor = desc->mColor;
    node->mPicture = desc->mPicture;
    node->mUnkB0 = false;
    return node;
}

// --- models in one colour

extern u8 vt_CountedSimpleModelState[] __asm__("g_71018192E0");  // 0x71018192E0
extern u8 vt_SimpleModelNodeState[] __asm__("g_7101819298");     // 0x7101819298
extern u8 vt_SimpleModelNodePart[] __asm__("g_7101819310");      // 0x7101819310
extern u8 vt_SimpleModelNode[] __asm__("g_71018192B8");          // 0x71018192B8

struct SimpleModelNodePart {
    const void* mVtable;                      // 0x00
    SimpleModelNodeDesc mDesc;                // 0x08
    TSharedPtr<SimpleModelNodeState> mState;  // 0x58
};

// M: registers and the order of the stores; the original copies two bytes of padding more.
// No difference on 60 hand-made states (93 %, tools/synth/MakeNode.py)
// 0x710072AB7C
[[gnu::cold]] SimpleModelNode* MakeSimpleModelNode(const TSharedPtr<ImageScene>* scene, const SimpleModelNodeDesc* desc,
                                                   const Mtx34* transform, bool isDrawn) {
    CountedState<SimpleModelNodeState>* block = AllocState<SimpleModelNodeState>(vt_CountedSimpleModelState);
    block->mState.Init();
    block->mState.mVtable = vt_SimpleModelNodeState;
    block->mState.mModelFlags.mMode = ModelFlags::kOpaque;
    block->mState.mModelFlags.mFlags = ModelFlags::kDepthCompare | ModelFlags::kDepthUpdate;
    block->mState.mModelFlags.mPass = ModelFlags::kPassOpaque;
    block->mState.mModelFlags.mColor = {1.0f, 1.0f, 1.0f, 1.0f};
    block->mState.mModelFlags.mMask1C = 0;
    block->mState.mModelFlags.mMask1D = 0;
    block->mState.mUvRate = 0.0f;
    block->mState.mUvPhase = 1.0f;
    TSharedPtr<SimpleModelNodeState> state = Share(block);

    SimpleModelNodePart* part = (SimpleModelNodePart*)AllocGameMemory(sizeof(SimpleModelNodePart), 1, 6, nullptr);
    part->mVtable = vt_SimpleModelNodePart;
    part->mDesc.mVtable = &vt_AssetRequest[2];
    memcpy(&part->mDesc.mLoader, &desc->mLoader, 0x46);
    new (&part->mState) TSharedPtr<SimpleModelNodeState>(state);
    OwnedNodePart owned((NodePart*)part);

    SimpleModelNode* node = (SimpleModelNode*)AllocGameMemory(sizeof(SimpleModelNode), 1, 6, nullptr);
    ConstructImageNode(node, scene, &owned, (const TSharedPtr<NodeState>&)state, transform, isDrawn);
    node->mChanges = 0;
    node->mVtable = vt_SimpleModelNode;
    node->mModelFlags = desc->mFlags;
    node->mUvRate = 0.0f;
    node->mUvPhase = 1.0f;
    return node;
}

// --- models

extern u8 vt_ModelNodeState[] __asm__("g_7101785BC0");       // 0x7101785BC0
extern u8 vt_ModelNode[] __asm__("g_7101785BE0");            // 0x7101785BE0
extern u8 vt_CountedModelState[] __asm__("g_7101785C10");    // 0x7101785C10
extern u8 vt_ModelNodePart[] __asm__("g_7101785C40");        // 0x7101785C40
extern u8 vt_SkinnedNodeState[] __asm__("g_71017B1290");     // 0x71017B1290
extern u8 vt_SkinnedNode[] __asm__("g_71017B12B0");          // 0x71017B12B0
extern u8 vt_CountedSkinnedState[] __asm__("g_71017B12F0");  // 0x71017B12F0
extern u8 vt_SkinnedNodePart[] __asm__("g_71017B1320");      // 0x71017B1320

struct ModelNodePart {
    const void* mVtable;                // 0x00
    ModelNodeDesc mDesc;                // 0x08
    TSharedPtr<ModelNodeState> mState;  // 0x98
};
struct SkinnedNodePart {
    const void* mVtable;                  // 0x00
    SkinnedNodeDesc mDesc;                // 0x08
    TSharedPtr<SkinnedNodeState> mState;  // 0x98
};

void CopyDesc(ModelNodeDesc* self, const ModelNodeDesc* other) __asm__("_Z10Init388904P9Obj388904Ph");  // 0x7100388904
void CopyDesc(SkinnedNodeDesc* self,
              const SkinnedNodeDesc* other) __asm__("_Z10Init470F80P9Obj470F80Ph");  // 0x7100470F80

// FLT_MAX three times
struct Position3 {
    f32 m[3];
};
extern ENGINE_API const Position3 kNoPosition __asm__("g_71013CB26C");         // 0x71013CB26C
extern ENGINE_API const Position3 kNoPositionSkinned __asm__("g_71013CEFA4");  // 0x71013CEFA4

// AssetRef::Lock, inline
[[gnu::always_inline]] static inline void LockAsset(AssetRef* asset) {
    if (!asset->mLocked) {
        AcquireAsset(asset->mObj);
        asset->mLocked = true;
    }
}

// M: registers and the order of the stores; equiv EQUAL (100 %)
// 0x710038897C
[[gnu::cold, gnu::noinline]] void Construct(ModelNodeState* self) {
    self->Init();
    self->mVtable = vt_ModelNodeState;
    self->mColors.Init();
    memset(&self->mChangedAnimations, 0, 0x44);  // and mAnimations, mGiven, mParams
    *(Position3*)self->mPosition = kNoPosition;
    new (&self->mMaterial) TSharedPtr<PlacementMaterial>();
}

// M: registers and the order of the stores; equiv EQUAL (100 %)
// 0x7100470FF8
[[gnu::cold, gnu::noinline]] void Construct(SkinnedNodeState* self) {
    self->Init();
    self->mVtable = vt_SkinnedNodeState;
    self->mColors.Init();
    self->mPose = nullptr;
    self->mValidBounds = nullptr;
    self->mChangedAnimations = 0;
    for (u64& value : *(u64(*)[8]) & self->mAnimations)
        value = 0;
    *(Position3*)self->mPosition = kNoPositionSkinned;
    self->mBoundsKind = 0xFF;
    new (&self->mMaterial) TSharedPtr<PlacementMaterial>();
}

// `desc` is not used here, unlike with a skeleton.
// M: registers and the order of the stores; equiv EQUAL (100 %)
// 0x7100362160
[[gnu::cold, gnu::noinline]] void Construct(ModelNode* self, const TSharedPtr<ImageScene>* scene, OwnedNodePart* part,
                                            const ModelNodeDesc* desc, const TSharedPtr<ModelNodeState>* state,
                                            const Mtx34* transform, const AssetRef* model, bool isDrawn) {
    ConstructImageNode(self, scene, part, (const TSharedPtr<NodeState>&)*state, transform, isDrawn);
    self->mVtable = vt_ModelNode;
    self->mChanges = 0;
    self->mColors.Init();
    memset(&self->mChangedAnimations, 0, 0x44);  // and mAnimations, mGiven, mParams
    new (&self->mModel) AssetRef(*model);
    *(Position3*)self->mPosition = kNoPosition;
    new (&self->mMaterial) TSharedPtr<PlacementMaterial>();
    LockAsset(&self->mModel);
}

// M: registers and the order of the stores; equiv EQUAL (100 %)
// 0x71004BEFC4
[[gnu::cold, gnu::noinline]] void Construct(SkinnedNode* self, const TSharedPtr<ImageScene>* scene, OwnedNodePart* part,
                                            const SkinnedNodeDesc* desc, const TSharedPtr<SkinnedNodeState>* state,
                                            const Mtx34* transform, const AssetRef* model, bool isDrawn) {
    ConstructImageNode(self, scene, part, (const TSharedPtr<NodeState>&)*state, transform, isDrawn);
    self->mVtable = vt_SkinnedNode;
    self->mPose = nullptr;
    self->mValidBounds = nullptr;
    self->mSkinnedChanges = 0;
    self->mColors.Init();
    memset(&self->mChangedAnimations, 0, 0x44);  // and mAnimations, mGiven, mParams
    new (&self->mModel) AssetRef(*model);
    *(Position3*)self->mPosition = kNoPositionSkinned;
    self->mBoundsKind = desc->mBoundsKind;
    new (&self->mMaterial) TSharedPtr<PlacementMaterial>();
    LockAsset(&self->mModel);
    if (!desc->mUnk89) {
        self->mColors.mFlags |= ModelColors::kUnk80;                      // cold
        ((SkinnedNodeState*)self->mState.mPtr)->mColors = self->mColors;  // cold
    }
}

template <typename Node, typename State, typename Part, typename Desc>
[[gnu::always_inline]] static inline Node* Make(const TSharedPtr<ImageScene>* scene, const Desc* desc,
                                                const Mtx34* transform, bool isDrawn, const void* vtCounted,
                                                const void* vtPart) {
    CountedState<State>* block = AllocState<State>(vtCounted);
    Construct(&block->mState);
    TSharedPtr<State> state = Share(block);

    Part* part = (Part*)AllocGameMemory(sizeof(Part), 1, 6, nullptr);
    part->mVtable = vtPart;
    CopyDesc(&part->mDesc, desc);
    new (&part->mState) TSharedPtr<State>(state);
    OwnedNodePart owned((NodePart*)part);

    Node* node = (Node*)AllocGameMemory(sizeof(Node), 1, 6, nullptr);
    Construct(node, scene, &owned, desc, &state, transform, &desc->mModel, isDrawn);
    return node;
}

// If one of these is set to another function, that one makes the node. Nothing is known to set them.
extern decltype(&MakeModelNode) gMakeModelNode __asm__("gCreateHook387608");      // 0x7101826950
extern decltype(&MakeSkinnedNode) gMakeSkinnedNode __asm__("gCreateHook470DF4");  // 0x7101826A78

// M: the original checks the hook before it sets up its frame (shrink-wrapped).
// No difference on 60 hand-made states (94 %, tools/synth/MakeNode.py)
// 0x7100387608
ModelNode* MakeModelNode(const TSharedPtr<ImageScene>* scene, const ModelNodeDesc* desc, const Mtx34* transform,
                         bool isDrawn) {
    auto hook = gMakeModelNode;
    if (!hook || hook == &MakeModelNode)
        return Make<ModelNode, ModelNodeState, ModelNodePart>(scene, desc, transform, isDrawn, vt_CountedModelState,
                                                              vt_ModelNodePart);
    return hook(scene, desc, transform, isDrawn);
}

// M: as MakeModelNode
// 0x7100470DF4
SkinnedNode* MakeSkinnedNode(const TSharedPtr<ImageScene>* scene, const SkinnedNodeDesc* desc, const Mtx34* transform,
                             bool isDrawn) {
    auto hook = gMakeSkinnedNode;
    if (!hook || hook == &MakeSkinnedNode)
        return Make<SkinnedNode, SkinnedNodeState, SkinnedNodePart>(scene, desc, transform, isDrawn,
                                                                    vt_CountedSkinnedState, vt_SkinnedNodePart);
    return hook(scene, desc, transform, isDrawn);
}

// --- the nodes of characters

// M: the order of the maths; equiv EQUAL (100 %)
// 0x7100E59118
[[gnu::noinline]] Mtx34 GetCharacterToWorld(AnimatedCharacter* character) {
    Mtx34 toWorld;
    GetToWorld(character, &toWorld);
    return toWorld;
}

[[gnu::always_inline]] static inline void SetNodeFlags(const CharacterNodeMaker* self, ImageNode* node) {
    bool bit2 = self->mLight.mFlags >> 1 & 1;
    node->mFlags96 = (node->mFlags96 & ~4) | bit2 << 2;
    bool bit1 = self->mLight.mFlags >> 2 & 1;
    node->mFlags96 = (node->mFlags96 & ~2) | bit1 << 1;
    bool bit6 = self->mFlags >> 4 & 1;
    node->mFlags96 = (node->mFlags96 & ~0x40) | bit6 << 6;
    node->mFlags96 = (node->mFlags96 & ~0x20) | self->mUnkFlag << 5;
    node->mUnk94 = self->mUnk30;
}
// M: one register; equiv EQUAL (100 %)
// 0x710114F8EC
[[gnu::noinline]] void CharacterNodeMaker::SetFlags(ImageNode* node) const {
    SetNodeFlags(this, node);
}

// an asset, kept loaded as long as this exists
struct KeptAsset {
    [[gnu::always_inline]] KeptAsset(const AssetRef& asset) : mAsset(asset) {}
    AssetRef mAsset;
};

struct InlineNodeParams : NodeParams {
    [[gnu::always_inline]] ~InlineNodeParams() { Destroy(); }
};
struct InlineNodeDesc : SkinnedNodeDesc {
    [[gnu::always_inline]] ~InlineNodeDesc() {
        mParams.Destroy();  // inline Destroy
        mModel.~AssetRef();
    }
};

// M: registers and stack slots; equiv EQUAL (100 %)
// 0x7100C84384
CharacterNodeMaker::NewNode CharacterNodeMaker::MakeSkinned(const TSharedPtr<ImageScene>* scene, AssetLoader* loader,
                                                            const AssetGuid* model, const AssetGuid* sceneKey,
                                                            const Mtx34* transform, bool isDrawn) {
    KeptAsset kept(loader->Load(MakeRequest(0x534D444C, model, sceneKey)));  // 'SMDL'
    u16 flags = mFlags;
    if (mIsSeen)
        flags |= 0x400;  // cold
    f32 unk84 = mUnk24;
    u8 unk88 = mUnk35;
    InlineNodeDesc desc;
    {
        InlineNodeParams none;
        desc.mVtable = &vt_AssetRequest[2];
        desc.mLoader = loader;
        desc.mSceneKey = *sceneKey;
        new (&desc.mModel) AssetRef(kept.mAsset);
        desc.mLight = mLight;
        desc.mUnk170 = mUnk170;
        CopyParams(&desc.mParams, &none);
        desc.mUnk78 = {0.0f, false};
        desc.mFlags = flags;
        desc.mUnk84 = unk84;
        desc.mUnk88 = unk88;
        desc.mUnk89 = true;
        desc.mBoundsKind = SkinnedNode::kBoundsWorld;
    }
    NewNode node = MakeSkinnedOf(scene, &desc, transform, isDrawn);
    if (node.mPtr)
        SetNodeFlags(this, node.mPtr);
    return node;
}

// with their destructors out of line
struct OwnedNodeParams : NodeParams {
    ~OwnedNodeParams() __asm__("_ZN2b510Dtor361CECD1Ev");  // 0x7100361CEC
};
struct OwnedNodeDesc : ModelNodeDesc {
    ~OwnedNodeDesc() __asm__("Fn_7100361B84");  // 0x7100361B84
};
AssetRequest RequestModel(const AssetGuid* model, const AssetGuid* sceneKey) __asm__("Fn_71001C04A0");  // 0x71001C04A0

// `request`: gives the vtable
void ConstructModelNodeDesc(ModelNodeDesc* self, const void* const* request, AssetLoader* loader,
                            const AssetGuid* sceneKey, const AssetRef* model, const NodeLight* light,
                            const ImageColor* unk170, const NodeParams* params, const OptionalF32* unk78, u64 flags,
                            s32 modelSwitch, u8 unk8C, f32 unk84) __asm__("Fn_710036190C");  // 0x710036190C

// 0x710114F93C
CharacterNodeMaker::NewNode CharacterNodeMaker::MakeRigid(const TSharedPtr<ImageScene>* scene, AssetLoader* loader,
                                                          const AssetGuid* model, const AssetGuid* sceneKey,
                                                          const Mtx34* transform, bool isDrawn) {
    KeptAsset kept(loader->Load(RequestModel(model, sceneKey)));
    OwnedNodeDesc desc;
    {
        const void* request = &vt_AssetRequest[2];
        OwnedNodeParams none;
        OptionalF32 unk78 = {0.0f, false};
        ConstructModelNodeDesc(&desc, &request, loader, sceneKey, &kept.mAsset, &mLight, &mUnk170, &none, &unk78,
                               mFlags, -1, mUnk35, 0.0f);
    }
    NewNode node = MakeRigidOf(scene, &desc, transform, isDrawn);
    if (node.mPtr)
        SetFlags(node.mPtr);
    return node;
}

extern u8 vt_NodeCount[] __asm__("g_71017B2878");  // 0x71017B2878

struct NodeCount {
    void* mVtable;
    s32 mRefCount;
    ImageNode* mNode;
};

// M: the order of the maths, registers.
// No difference on 60 hand-made states (100 %, tools/synth/MakeNode.py)
// 0x710049B478
TSharedPtr<ImageNode> MakeCharacterNode(AnimatedCharacter* character, AssetLoader* loader, CharacterNodeMaker* maker,
                                        s32 index, bool isDrawn) {
    if (!character->mNodes)
        return TSharedPtr<ImageNode>();  // cold
    const AnimatedCharacter::Nodes* nodes = character->GetNodes();
    const CharacterAsset* asset = character->mAsset;
    const CharacterAsset::Model* model = &asset->mModels[index];
    CharacterNodeMaker::NewNode node;
    if (model->mKind == 0x534D444C) {  // 'SMDL'
        AssetGuid guid = model->mModel;
        Mtx34 toWorld;
        GetToWorld(character, &toWorld);
        node = maker->MakeSkinned(&nodes->GetMaker()->mScene, loader, &guid, &asset->mSceneKey, &toWorld, isDrawn);
    } else if (model->mKind == 0x434D444C) {             // 'CMDL'  // cold
        AssetGuid guid = model->mModel;                  // cold
        Mtx34 toWorld = GetCharacterToWorld(character);  // cold
        node =
            maker->MakeRigid(&nodes->GetMaker()->mScene, loader, &guid, &asset->mSceneKey, &toWorld, isDrawn);  // cold
    } else {
        return TSharedPtr<ImageNode>();  // cold
    }
    if (!node.mPtr)
        return TSharedPtr<ImageNode>();  // cold
    NodeCount* count = (NodeCount*)AllocGameMemory(sizeof(NodeCount), 1, 6, nullptr);
    count->mVtable = vt_NodeCount;
    count->mRefCount = 1;
    count->mNode = node.mPtr;
    return TSharedPtr<ImageNode>(node.mPtr, (RefCounted*)count, TSharedPtr<ImageNode>::AdoptTag());
}
