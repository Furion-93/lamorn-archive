#pragma once
// The renderer of an ImageWidget that shows one model out of a list (type 26be03fa, vtable 0x71017F94F0). All models
// are loaded at once; only the current one is drawn. Names are guesses.
#include "ui/ModelNode.h"

static constexpr u32 kTypeModelList = 0x26BE03FA;

struct ModelListItems {
    AnimatedModel* begin() const { return mData; }
    AnimatedModel* end() const { return mData + mCount; }

    s32 mCount = 0;                  // 0x00
    s32 mCapacity = 0;               // 0x04
    AnimatedModel* mData = nullptr;  // 0x08
};

struct ModelListSource : ImageSource {
    u32 GetType() override;                                                    // 0x7101151E10
    OwnedRenderer MakeRenderer(const TSharedPtr<ImageSource>* self) override;  // 0x7100C84E3C

    u8 _08[0x18 - 0x08];
    s32 mNumModels;          // 0x18
    AssetGuid* mModels;      // 0x20, CMDL
    RendererAssets mAssets;  // 0x28
    u8 _48[0x68 - 0x48];
    u32 mFirst;  // 0x68, the model that is shown at first
};
OFFSET_ASSERT(ModelListSource, mNumModels, 0x18);
OFFSET_ASSERT(ModelListSource, mFirst, 0x68);

struct ModelListRenderer;

// all models of the list as one, vtable 0x71017F94B0
struct ModelListNodes {
    virtual void V00();
    virtual void V08();
    virtual bool IsAnyDrawn();                                   // +0x10, 0x7101152020
    virtual bool HasUnk18(u32 a1);                               // +0x18, 0x7101152064, asks each node
    virtual const void* FindParam(const u64* name, bool unk28);  // +0x20, 0x7100C84F08, see ModelNode
    virtual void SetParam(const MaterialParam& param);           // +0x28, 0x7100C84FCC

    ModelListRenderer* mRenderer;  // 0x08
};

struct ModelListRenderer : ImageRenderer {
    void Delete() override;
    u32 GetType() override;
    void Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
              const TSharedPtr<ImageScene>* scene) override;
    void SetParam(u32 param, const ImageColor* value) override;
    void SetUnkFlag(u8 flag) override;
    u8 GetUnkFlag() override;
    bool SetUvPhase(f32 phase) override;
    bool SetUvRate(f32 rate) override;
    f32 GetUvPhase() override;
    f32 GetUvRate() override;
    RendererAssetSpan GetAssets() override;
    void* GetUnkF8() override;  // the ModelListNodes
    void V178(u32 index) override;
    void V180() override;
    void V188(u32 index) override;

    // shows another model, nothing happens if there is none with this index
    void Select(u32 index);  // 0x710081ADBC
    // `step` models on or back, from the last one to the first
    void Step(s32 step);   // 0x71011523E0
    void Show(u32 index);  // 0x710081ADD0, index: must be valid

    const ModelListSource* GetSource() const { return (const ModelListSource*)mSource.mPtr; }

    ModelListItems mItems;                         // 0xE0
    u32 mCurrent;                                  // 0xF0
    alignas(8) u8 mNodes[sizeof(ModelListNodes)];  // 0xF8, made when it is asked for
    bool mHasNodes;                                // 0x108
    alignas(8) u8 mUnkFlag;                        // 0x110, SetUnkFlag
};
OFFSET_ASSERT(ModelListRenderer, mCurrent, 0xF0);
OFFSET_ASSERT(ModelListRenderer, mHasNodes, 0x108);
