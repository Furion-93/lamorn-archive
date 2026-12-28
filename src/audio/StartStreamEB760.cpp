// Starts an audio stream for an asset of type 'CAUD' (as StartPositionalStreamEB320.cpp) without a
// position: identity transform, the two values in the parameter block's slots 0x28 and 0x34, flags
// 0x100 and mode 2. An empty id gives the invalid stream id. Names are guesses.
#include "res/AssetRequest.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct AudioStreamId {
    AudioStreamId() {}
    AudioStreamId(const AudioStreamId& other);
    u32 mId;
};

// the parameter block of StartAudioStream (src/audio/AudioStreams.cpp) as built here
struct AudioStreamParams {
    AssetGuid mKey;        // 0x00
    u32 mEmitterKey;       // 0x10
    volatile u16 mFlags;   // 0x14
    volatile u16 mUnk16;   // 0x16
    f32 mStartOffset;      // 0x18
    volatile u8 mFlags1C;  // 0x1C
    u8 mOutputMode;        // 0x1D
    u8 mMode1E;            // 0x1E
    volatile u8 mMode1F;   // 0x1F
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

extern const f32 kIdentityMatrix[12] __asm__("g_71013C0168");  // 0x71013C0168

AudioStreamId StartStream(Owner* owner, const AssetGuid* sound, f32 level, f32 value)
    __asm__("Fn_71000EB760");

// 0x71000EB760
AudioStreamId StartStream(Owner* owner, const AssetGuid* sound, f32 level, f32 value) {
    if (sound->mData[0] == 0 && sound->mData[1] == 0) {
        AudioStreamId r;
        r.mId = 0xFFFFFFFF;
        return r;
    }
    SceneFile* scene = owner->mScene;
    union SourceSlot {
        LoadedAsset s;
        SourceSlot() {}
        ~SourceSlot() { s.mRef.~AssetRef(); }
    } slot;
    LoadedAsset& source = slot.s;
    {
        AssetLoader* loader = gAssetLoader;
        AssetRequest request;
        request.mKind = 'CAUD';
        request.mAsset = *sound;
        request.mSceneKey = scene->mKey;
        request.mUnk28 = 0;
        AssetRef ref = loader->Load(request);
        new (&source.mRef) AssetRef(ref);
        source.mData = GetAssetData(&source.mRef);
    }
    AudioStreamParams p;
    p.mHasSeed = 0;
    p.mFlags = 0x100;
    p.mUnk16 = 0xFF00;
    p.mStartOffset = -1.0f;
    p.mFlags1C = 2;
    p.mOutputMode = 0;
    p.mMode1E = 0;
    p.mMode1F = 0;
    p.mPitchScale = 1.0f;
    p.mPitch = 0.0f;
    p.mDepth = 0.0f;
    p.unk3C = 1.0f;
    p.mRange = -1.0f;
    p.mFront = 0.0f;
    p.mSpreadScale = 1.0f;
    p.mSpread = -1.0f;
    p.mRadius = 0.0f;
    p.mMinDistance = -1.0f;
    p.mMaxDistance = -1.0f;
    p.mConeAngle = -1.0f;
    __builtin_memcpy(p.mTransform, kIdentityMatrix, sizeof(p.mTransform));
    p.mSpeakerGains[0] = 1.0f;
    p.mSpeakerGains[1] = 1.0f;
    p.mSpeakerGains[2] = 1.0f;
    p.mSpeakerGains[3] = 1.0f;
    p.mUnkA0 = 0;
    p.mBuffer = nullptr;
    p.mVolumeScale = level;
    p.mPan = value;
    p.mEmitterKey = owner->mUnk18;
    p.mKey = scene->mKey;
    AudioStreamId r = StartAudioStream(&source, &p);
    // ~AudioStreamParams
    if (p.mBuffer)  // cold
        HeapFree(p.mBuffer);  // cold
    return r;
}
