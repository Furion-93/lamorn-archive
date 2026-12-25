#pragma once
// The renderer of an ImageWidget that shows a model in one colour, blended or added (type 6c507c77, vtable
// 0x7101819058). Unlike a ModelRenderer it has no light, no switch and no animations of the model's parts. Names are
// guesses.
#include "ui/ModelNode.h"
#include "ui/NodeState.h"

static constexpr u32 kTypeSimpleModel = 0x6C507C77;

// How a model is drawn: the kind of blending, the depth test, a colour. The older games have a class like it
// (CModelFlags), which is where the names of the values come from; the masks are not known from there.
// src/unk/StateDesc72AAE8.cpp has its copy constructor with other flags, out of line.
struct ModelFlags {
    enum Mode : u32 {
        kOpaque = 0,
        kBlend = 4,      // seen if its alpha is above 0
        kAdditive = 6,   // seen if its alpha and one of the colours are
        kAdditive2 = 7,  // seen like kAdditive
    };
    enum Flags : u32 {
        kDepthCompare = 1 << 0,
        kDepthUpdate = 1 << 1,
        kUnk10000 = 1 << 16,  // with the masks
        kUnk20000 = 1 << 17,
    };
    enum Pass : u16 {
        kPassNone = 0,  // nothing to see
        kPassOpaque = 2,
        kPassBlended = 3,
    };

    ModelFlags() = default;
    [[gnu::always_inline]] ModelFlags(const ModelFlags& other, u32 flags);

    u32 mMode;          // 0x00
    u32 mFlags;         // 0x04
    u16 mPass;          // 0x08, follows from the mode and the colour
    ImageColor mColor;  // 0x0C
    u8 mMask1C;         // 0x1C
    u8 mMask1D;         // 0x1D
};
SIZE_ASSERT(ModelFlags, 0x20);

// the node of such a model
struct SimpleModelNode : ImageNode {
    void SetUvRate(f32 rate);  // 0x71012F37F8
    void WriteState();         // 0x71012F3818

    u8 _9A[2];
    ModelFlags mModelFlags;  // 0x9C
    f32 mUvRate;             // 0xBC, 0 at first
    f32 mUvPhase;            // 0xC0, 1 at first
};
OFFSET_ASSERT(SimpleModelNode, mModelFlags, 0x9C);
OFFSET_ASSERT(SimpleModelNode, mUvRate, 0xBC);

struct SimpleModelNodeState : NodeState {
    enum StateChanges : u8 {
        kModelFlags = 1 << 0,
        kUv = 1 << 1,
    };

    ModelFlags mModelFlags;  // 0x44
    f32 mUvRate;             // 0x64
    f32 mUvPhase;            // 0x68
};
OFFSET_ASSERT(SimpleModelNodeState, mModelFlags, 0x44);
SIZE_ASSERT(SimpleModelNodeState, 0x70);

struct SimpleModelNodeDesc {
    const void* mVtable;   // 0x00
    AssetLoader* mLoader;  // 0x08
    AssetGuid mModel;      // 0x10
    AssetGuid mSceneKey;   // 0x20
    ModelFlags mFlags;     // 0x30
};
SIZE_ASSERT(SimpleModelNodeDesc, 0x50);
SimpleModelNode* MakeSimpleModelNode(const TSharedPtr<ImageScene>* scene, const SimpleModelNodeDesc* desc,
                                     const Mtx34* transform, bool isDrawn);  // 0x710072AB7C

struct SimpleModelSource : ImageSource {
    u32 GetType() override;
    OwnedRenderer MakeRenderer(const TSharedPtr<ImageSource>* self) override;  // 0x7100D09520

    AssetGuid mModel;        // 0x08, 4ed7ca3d, CMDL
    RendererAssets mAssets;  // 0x18, 7dbe0f0d
    // abadb989, for ModelFlags
    bool mUnk38;           // 0x38, 0455b8db, kUnk10000 with mMaskBit; its node has 2 as mUnk94
    bool mUnk39;           // 0x39, 56c0200e, kUnk20000 with mMaskBit, if mUnk38 is not set
    bool mDepthUpdate;     // 0x3A, eb2e2def
    bool mNoDepthCompare;  // 0x3B, 7d937d56
    bool mIsAdditive;      // 0x3C, 5e8a45e0
    u32 mMaskBit;          // 0x40, a4c27e54
};
OFFSET_ASSERT(SimpleModelSource, mUnk38, 0x38);
OFFSET_ASSERT(SimpleModelSource, mMaskBit, 0x40);

struct SimpleModelRenderer : ImageRenderer {
    void Delete() override;
    u32 GetType() override;
    void Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
              const TSharedPtr<ImageScene>* scene) override;
    void Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style, RendererCalls* calls) override;
    void SetParam(u32 param, const ImageColor* value) override;
    bool SetUvPhase(f32 phase) override;
    bool SetUvRate(f32 rate) override;
    f32 GetUvPhase() override;
    f32 GetUvRate() override;
    RendererAssetSpan GetAssets() override;

    const SimpleModelSource* GetSource() const { return (const SimpleModelSource*)mSource.mPtr; }

    TSharedPtr<SimpleModelNode> mModel;  // 0xE0, the same as mNode
};
SIZE_ASSERT(SimpleModelRenderer, 0xF0);
