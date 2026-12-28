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
          mEmitterKey(0),
          mFlags(0x107),
          mUnk16(0xFF00),
          mStartOffset(-1.0f),
          mFlags1C(3),
          mOutputMode(0),
          mMode1E(0),
          mMode1F(0),
          mHasSeed(0),
          mVolumeScale(1.0f),
          mPitchScale(1.0f),
          mPitch(0.0f),
          mPan(0.0f),
          mDepth(0.0f),
          unk3C(1.0f),
          mRange(-1.0f),
          mFront(0.0f),
          mSpreadScale(1.0f),
          mSpread(-1.0f),
          mRadius(1.0f),
          mMinDistance(-1.0f),
          mMaxDistance(-1.0f),
          mConeAngle(-1.0f),
          mSpeakerGains{1.0f, 1.0f, 1.0f, 1.0f},
          mUnkA0(0),
          mBuffer(nullptr) {}
    [[gnu::always_inline]] ~AudioStreamParams() {
        if (mBuffer)
            HeapFreeSel(mBuffer);  // inline HeapFreeSel
    }

    u64 mKey[2];           // 0x00, zero: the asset's
    u32 mEmitterKey;       // 0x10
    u16 mFlags;            // 0x14
    u16 mUnk16;            // 0x16
    f32 mStartOffset;      // 0x18
    u8 mFlags1C;           // 0x1C
    u8 mOutputMode;        // 0x1D
    u8 mMode1E;            // 0x1E
    u8 mMode1F;            // 0x1F
    u32 mSeed;             // 0x20
    bool mHasSeed;         // 0x24
    f32 mVolumeScale;      // 0x28
    f32 mPitchScale;       // 0x2C
    f32 mPitch;            // 0x30
    f32 mPan;              // 0x34, left/right
    f32 mDepth;            // 0x38, front/back
    f32 unk3C;             // 0x3C
    f32 mRange;            // 0x40, negative: unset
    f32 mFront;            // 0x44
    f32 mSpreadScale;      // 0x48
    f32 mSpread;           // 0x4C
    f32 mRadius;           // 0x50
    f32 mMinDistance;      // 0x54
    f32 mMaxDistance;      // 0x58
    f32 mConeAngle;        // 0x5C
    Mtx34 mTransform;      // 0x60
    f32 mSpeakerGains[4];  // 0x90
    u64 mUnkA0;            // 0xA0
    void* mBuffer;         // 0xA8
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
