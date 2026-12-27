// Plays a sound asset without a place: default parameters, the identity as transform and the asset file of the owner's
// entity as key. Names are guesses.
#include "math/Transform.h"
#include "main/Module.h"
#include "util/Heap.h"

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168

struct AudioStreamId {
    AudioStreamId() {}
    AudioStreamId(const AudioStreamId& other);
    u32 mId;
};

// the parameter block of StartAudioStream (src/audio/AudioStreams.cpp) as built here
struct AudioStreamParams {
    ~AudioStreamParams() {
        if (mBuffer)  // cold
            HeapFree(mBuffer);  // cold
    }

    u64 mKey[2];          // 0x00
    u32 mUnk10;           // 0x10
    volatile u32 mFlags;  // 0x14
    f32 mUnk18;           // 0x18
    u32 mFlags1C;         // 0x1C
    u32 mSeed;            // 0x20
    u8 mHasSeed;          // 0x24
    u8 unk25[3];
    f32 mUnk28[8];        // 0x28
    f32 mUnk48;           // 0x48
    f32 mUnk4C;           // 0x4C
    f32 mRadius;          // 0x50
    f32 mUnk54;           // 0x54
    f32 mLevel;           // 0x58
    f32 mConeAngle;       // 0x5C
    Matrix34 mTransform;  // 0x60
    f32 mScale[4];        // 0x90
    u64 mUnkA0;           // 0xA0
    void* mBuffer;        // 0xA8
};
static_assert(sizeof(AudioStreamParams) == 0xB0);

struct StreamSource {
    u8 unk00[0x18];
    u8 mActive;  // 0x18
};

AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* params);  // 0x710005D700

struct StreamKeyHolder {
    u8 unk00[0x10];
    u64 mKey[2];  // 0x10
};
struct StreamOwnerObj {
    u8 unk00[0x18];
    u32 mUnk18;              // 0x18
    u8 unk1C[0x74];
    StreamKeyHolder* mKeys;  // 0x90
};
struct StreamStarter {
    u8 unk00[0x20];
    StreamOwnerObj* mOwner;  // 0x20
};

AudioStreamId StartDefaultStream(StreamStarter* s, StreamSource* source)
    __asm__("_Z24StartDefaultStream7F3F80P19StreamStarter7F3F80P12StreamSource");  // 0x71007F3F80

// M: block layout of the inactive return and the pairing of the default stores differ
// 0x71007F3F80
AudioStreamId StartDefaultStream(StreamStarter* s, StreamSource* source) {
    if (!source->mActive) {
        AudioStreamId id;
        id.mId = 0xFFFFFFFF;
        return id;
    }
    AudioStreamParams p;
    p.mHasSeed = 0;
    p.mFlags = 0xFF000100;
    p.mUnk18 = -1.0f;
    p.mFlags1C = 2;
    p.mUnk28[4] = 0.0f;
    p.mUnk28[5] = 1.0f;
    p.mUnk28[6] = -1.0f;
    p.mUnk28[7] = 0.0f;
    p.mUnk48 = 1.0f;
    p.mUnk4C = -1.0f;
    p.mRadius = 0.0f;
    p.mUnk54 = -1.0f;
    p.mLevel = -1.0f;
    p.mConeAngle = -1.0f;
    p.mUnk28[0] = 1.0f;
    p.mUnk28[1] = 1.0f;
    p.mUnk28[2] = 0.0f;
    p.mUnk28[3] = 0.0f;
    CopyBytes(&p.mTransform, &kIdentityMatrix34, sizeof(Matrix34));
    p.mScale[0] = 1.0f;
    p.mScale[1] = 1.0f;
    p.mScale[2] = 1.0f;
    p.mScale[3] = 1.0f;
    p.mUnkA0 = 0;
    p.mBuffer = nullptr;
    StreamOwnerObj* owner = s->mOwner;
    p.mKey[0] = owner->mKeys->mKey[0];
    p.mKey[1] = owner->mKeys->mKey[1];
    p.mUnk10 = owner->mUnk18;
    return StartAudioStream(source, &p);
}
