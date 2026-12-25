#pragma once
// The renderer of an ImageWidget that shows a model (type 13f5701a, vtable 0x71017F9210). Names are guesses.
#include "ui/ModelNode.h"

static constexpr u32 kTypeModel = 0x13F5701A;

struct ModelSource : ImageSource {
    u32 GetType() override;
    OwnedRenderer MakeRenderer(const TSharedPtr<ImageSource>* self) override;  // 0x7100C84914

    AssetGuid mModel;        // 0x08, e8bdc12b, CMDL
    RendererAssets mAssets;  // 0x18, fe69f600
    f32 mUnk38;              // 0x38, be93e7c3, 0: not given to the node
    bool mUnk3C;             // 0x3C, 077f0c20, its node has 4 or 5 as mUnk94, see mUnk3D
    bool mUnk3D;             // 0x3D, 5002b79b
    bool mUnk3E;             // 0x3E, 890498cc, a flag of the node like the others without a comment
    bool mUnk3F;             // 0x3F, f4e9adaf
    bool mRestart;           // 0x40, 8a444676, for ImageRenderer::kRestart
    bool mUnk41;             // 0x41, 4b3385b6
    bool mNeedsSwitch;       // 0x42, dd8fa4f6, has a switch in any case, but it is not set at first
    bool mHasSwitch;         // 0x43, 4d9c1e45, see CImageWidget::SetModelSwitch; not set at first if mUnk3C is
    bool mIsSwitchOn;        // 0x44, 4fe27473, at first
    bool mUnk45;             // 0x45, eec3a00c
    bool mUnk46;             // 0x46, c3d3f2ad
    bool mUnk47;             // 0x47, 5037b5d0
    bool mUnk48;             // 0x48, c32d9a5e
    bool mUnk49;             // 0x49, c04d2cf4
    bool mUnk4A;             // 0x4A, a81d3263
    bool mUnk4B;             // 0x4B, 20479a74
    bool mUnk4C;             // 0x4C, b518d9bb
    u32 mUnk50;              // 0x50, e3e7ffc0, 1 or 2 is a flag of the node
    f32 mUnk54;              // 0x54, 9f0195e0
    IdGuid mUnk58;           // 0x58, f3d60361, stands for the node's mUnk94 if mUnk3C is not set
    u32 mUnk6C;              // 0x6C, 47dbaf53
};
OFFSET_ASSERT(ModelSource, mRestart, 0x40);
OFFSET_ASSERT(ModelSource, mUnk50, 0x50);
OFFSET_ASSERT(ModelSource, mUnk58, 0x58);
OFFSET_ASSERT(ModelSource, mUnk6C, 0x6C);
OFFSET_ASSERT(ModelSource, mHasSwitch, 0x43);

// the model as one of the things that ImageRenderer::GetUnkF8 returns, vtable 0x71017F9430
struct ModelNodes {
    virtual void V00();
    virtual void V08();
    virtual bool IsAnyDrawn();                                   // +0x10, 0x7101151BE0
    virtual bool HasUnk18(u32 a1);                               // +0x18, 0x7101151BF0, asks the node
    virtual const void* FindParam(const u64* name, bool unk28);  // +0x20, 0x7100C84DA0, see ModelNode
    virtual void SetParam(const MaterialParam& param);           // +0x28, 0x7100C84E30

    ModelNode* mNode;  // 0x08
};

struct ModelRenderer : ImageRenderer {
    void Delete() override;
    u32 GetType() override;
    void Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
              const TSharedPtr<ImageScene>* scene) override;
    void Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style, RendererCalls* calls) override;
    void Unload(StateContext* ctx, CEntityComponent* owner) override;
    u32 MustRemake() override;
    void SetParam(u32 param, const ImageColor* value) override;
    void SetUnkFlag(u8 flag) override;
    u8 GetUnkFlag() override;
    bool SetUvPhase(f32 phase) override;
    bool SetUvRate(f32 rate) override;
    f32 GetUvPhase() override;
    f32 GetUvRate() override;
    RendererAssetSpan GetAssets() override;
    void* GetUnkF8() override;  // the ModelNodes
    ModelRenderer* AsModel() override;
    void* AsModelConst() override;
    void UpdateUnk170() override;
    void V178(u32 index) override;
    void V180() override;
    void V188(u32 index) override;
    void SetPosition(const f32* position) override;
    void SetMaterial(const TSharedPtr<PlacementMaterial>* material) override;

    void ClearUvAnimations();  // 0x7101151304

    const ModelSource* GetSource() const { return (const ModelSource*)mSource.mPtr; }
    ModelNodes* GetNodes() { return (ModelNodes*)mNodes; }

    AnimatedModel mModel;                      // 0xE0
    u32 mSwitch;                               // 0x118, -1: none
    alignas(8) u8 mNodes[sizeof(ModelNodes)];  // 0x120, made when it is asked for
    bool mHasNodes;                            // 0x130
    u8 _134[4];
    s32 mSlot;         // 0x138, of a table of the world, -1: none; given back by Unload
    u8 mUnkFlag;       // 0x13C, SetUnkFlag
    bool mIsUnloaded;  // 0x13D
};
OFFSET_ASSERT(ModelRenderer, mSwitch, 0x118);
OFFSET_ASSERT(ModelRenderer, mHasNodes, 0x130);
OFFSET_ASSERT(ModelRenderer, mSlot, 0x138);
SIZE_ASSERT(ModelRenderer, 0x140);
