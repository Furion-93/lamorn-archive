#pragma once
// Playing a sound asset (CAUD) as a stream. Names are guesses.
#include "game/AssetRef.h"
#include "ui/ImageRenderer.h"
#include "ui/ModelNode.h"
#include "util/HeapFreeSel.h"

// what StartAudioStream (src/audio/AudioStreams.cpp) wants to know
struct AudioStreamParams {
    [[gnu::always_inline]] AudioStreamParams()
        : mKey{0, 0},
          mUnk10(0),
          mFlags(0x107),
          mUnk16(0xFF00),
          mUnk18(-1.0f),
          mFlags1C(3),
          mUnk1D(0),
          mMode1E(0),
          mMode1F(0),
          mHasSeed(0),
          mUnk28{1.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, -1.0f, 0.0f},
          mUnk48(1.0f),
          mUnk4C(-1.0f),
          mRadius(1.0f),
          mUnk54(-1.0f),
          mLevel(-1.0f),
          mConeAngle(-1.0f),
          mScale{1.0f, 1.0f, 1.0f, 1.0f},
          mUnkA0(0),
          mBuffer(nullptr) {}
    [[gnu::always_inline]] ~AudioStreamParams() {
        if (mBuffer)
            HeapFreeSel(mBuffer);  // inline HeapFreeSel
    }

    u64 mKey[2];       // 0x00, zero: the asset's
    u32 mUnk10;        // 0x10
    u16 mFlags;        // 0x14
    u16 mUnk16;        // 0x16
    f32 mUnk18;        // 0x18
    u8 mFlags1C;       // 0x1C
    u8 mUnk1D;         // 0x1D
    u8 mMode1E;        // 0x1E
    u8 mMode1F;        // 0x1F
    u32 mSeed;         // 0x20
    bool mHasSeed;     // 0x24
    f32 mUnk28[8];     // 0x28
    f32 mUnk48;        // 0x48
    f32 mUnk4C;        // 0x4C
    f32 mRadius;       // 0x50
    f32 mUnk54;        // 0x54
    f32 mLevel;        // 0x58
    f32 mConeAngle;    // 0x5C
    Mtx34 mTransform;  // 0x60
    f32 mScale[4];     // 0x90
    u64 mUnkA0;        // 0xA0
    void* mBuffer;     // 0xA8
};
SIZE_ASSERT(AudioStreamParams, 0xB0);

struct AudioStreamId {
    AudioStreamId() {}
    AudioStreamId(const AudioStreamId& other);
    u32 mId;
};
struct StreamSource {
    [[gnu::always_inline]] explicit StreamSource(const AssetRef& asset) : mAsset(asset) {
        mData = GetAssetData(&mAsset);
    }

    AssetRef mAsset;  // 0x00
    void* mData;      // 0x10
};
AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* params);  // 0x710005D700
