#pragma once
// What the two sources that start a stream at a place share. Names are guesses.
#include "audio/AudioStreamId.h"
#include "res/AssetRequest.h"
#include "types.h"

// the parameter block of StartAudioStream (src/audio/AudioStreams.cpp) as built here
struct AudioStreamParams {
    AssetGuid mKey;        // 0x00
    u32 mEmitterKey;       // 0x10
    volatile u16 mFlags;   // 0x14
    volatile u16 mUnk16;   // 0x16
    f32 mStartOffset;      // 0x18
    volatile u8 mFlags1C;  // 0x1C
    u8 mOutputMode;        // 0x1D
    u8 mAudible;           // 0x1E
    volatile u8 mTracks;   // 0x1F
    u32 mSeed;             // 0x20
    u8 mHasSeed;           // 0x24
    u8 unk25[3];
    f32 mVolumeScale;      // 0x28
    f32 mPitchScale;       // 0x2C
    f32 mPitch;            // 0x30
    f32 mPan;              // 0x34
    f32 mDepth;            // 0x38
    f32 unk3C;             // 0x3C
    f32 mRange;            // 0x40
    f32 mFront;            // 0x44
    f32 mSpreadScale;      // 0x48
    f32 mSpread;           // 0x4C
    f32 mRadius;           // 0x50
    f32 mMinDistance;      // 0x54
    f32 mMaxDistance;      // 0x58
    f32 mConeAngle;        // 0x5C
    f32 mTransform[12];    // 0x60
    f32 mSpeakerGains[4];  // 0x90
    u64 mUnkA0;            // 0xA0
    void* mBuffer;         // 0xA8
};

static_assert(sizeof(AudioStreamParams) == 0xB0);
AudioStreamId StartAudioStream(LoadedAsset* source, AudioStreamParams* params)
    __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");  // 0x710005D700

struct SceneFile {
    u8 _00[0x10];
    AssetGuid mKey;  // 0x10
};

struct Body {
    u8 _00[0x30];
    f32 mVelocity[3];  // 0x30
};

struct Owner {
    u8 _00[0x18];
    u32 mUnk18;         // 0x18
    u8 _1C[0x38 - 0x1C];
    Body* mBody;        // 0x38
    u8 _40[0x90 - 0x40];
    SceneFile* mScene;  // 0x90
};
