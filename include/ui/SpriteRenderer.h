#pragma once
// The renderer of an ImageWidget that shows a model whose clips can be played by name (type b93bfeb8, vtable
// 0x71017F9DE8). Names are guesses.
#include "ui/ModelNode.h"

static constexpr u32 kTypeSprite = 0xB93BFEB8;

struct SpriteSource : ImageSource {
    u32 GetType() override;
    OwnedRenderer MakeRenderer(const TSharedPtr<ImageSource>* self) override;  // 0x71008D04AC

    AssetGuid mModel;        // 0x08, CMDL
    u8 mClip[0x10];          // 0x18, the name of the clip that PlayDefault plays
    void* mUnk28;            // 0x28, null: there is no such clip
    RendererAssets mAssets;  // 0x30
    f32 mUnk50;              // 0x50, 0: not given to the node
    bool mRestart;           // 0x54, for ImageRenderer::kRestart
    bool mUnk55;             // 0x55, for the node
    bool mUnk56;             // 0x56, for the node
    u8 _57[0x5C - 0x57];
    f32 mUnk5C;           // 0x5C, for the node
    bool mUnk60;          // 0x60, the node starts without colours, but with another flag
    s32 mClipArg0;        // 0x64, for SpriteRenderer::Play
    s32 mClipArg1;        // 0x68
    f32 mClipArg2;        // 0x6C
    f32 mClipArg3;        // 0x70
    bool mClipArg3IsMax;  // 0x74, takes a random value from 0 to mClipArg3 instead
};
OFFSET_ASSERT(SpriteSource, mUnk5C, 0x5C);
OFFSET_ASSERT(SpriteSource, mClipArg3IsMax, 0x74);
OFFSET_ASSERT(SpriteSource, mRestart, 0x54);

// plays the clips
struct ClipPlayer {
    u8 _00[0x28];
    s32 mNumPlaying;  // 0x28
    u8 _2C[0xC];
    f32 mTime;  // 0x38
    u8 _3C[4];
    s32 mNumPlaying2;  // 0x40
    u8 _44[0x68 - 0x44];
};

struct ClipList {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void* mData;    // 0x08, 0x28 bytes each
};

struct SpriteEvents {
    void* mFirst;  // 0x00
    void* mLast;   // 0x08
    u64 mCount;    // 0x10
};

struct SpriteRenderer : ImageRenderer {
    void Delete() override;
    u32 GetType() override;
    void Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
              const TSharedPtr<ImageScene>* scene) override;
    void Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style, RendererCalls* calls) override;
    void UpdatePlacement(StateContext* ctx) override;
    void SetParam(u32 param, const ImageColor* value) override;
    bool SetUvPhase(f32 phase) override;
    bool SetUvRate(f32 rate) override;
    f32 GetUvPhase() override;
    f32 GetUvRate() override;
    RendererAssetSpan GetAssets() override;
    SpriteRenderer* AsSprite() override;
    void* AsSpriteConst() override;

    // RendererCalls::mTick
    void Tick(StateContext* ctx, f32 dt) __asm__("_Z10Init690A40P9Obj690A40mfff");  // 0x7100690A40

    // the label is the one that src/auto calls
    bool IsIdle() const __asm__("_ZNK15Counters1155AD46IsIdleEv");                                       // 0x7101155AD4
    void Stop() __asm__("Fn_71008A1754");                                                                // 0x71008A1754
    void PlayDefault(StateContext* ctx);                                                                 // 0x71003295FC
    void Play(const void* name, bool byReference, s32 a, s32 b, f32 c, f32 d) __asm__("Fn_710032966C");  // 0x710032966C
    void Play2(const void* name, bool byReference, s32 a, s32 b, f32 c) __asm__("Fn_7101155A68");        // 0x7101155A68
    void Play3(const void* name, u32 zero, bool byReference, s32 a, s32 b, f32 c,
               f32 d) __asm__("Fn_71008A1874");  // 0x71008A1874

    const SpriteSource* GetSource() const { return (const SpriteSource*)mSource.mPtr; }

    AnimatedModel mModel;               // 0x0E0
    ClipList mClips;                    // 0x118
    ClipPlayer mPlayer;                 // 0x128
    WeakModelAnimation mClipAnimation;  // 0x190, the one that mPlayer moves
    u32 mClipAnimationBit;              // 0x1A0
    SpriteEvents mEvents;               // 0x1A8
};
OFFSET_ASSERT(SpriteRenderer, mClipAnimation, 0x190);
OFFSET_ASSERT(SpriteRenderer, mEvents, 0x1A8);
SIZE_ASSERT(SpriteRenderer, 0x1C0);

void ConstructSpriteRenderer(SpriteRenderer* self, const TSharedPtr<ImageSource>* source);  // 0x71008D055C
