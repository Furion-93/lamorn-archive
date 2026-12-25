// Starts an audio stream for an asset of type 'CAUD' (as StartPositionalStreamEB320.cpp) without a
// position: identity transform, the two values in the parameter block's slots 0x28 and 0x34, flags
// 0x100 and mode 2. An empty id gives the invalid stream id. Names are guesses.
#include "game/AssetRef.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct IdEB760 {
    u64 mLo;
    u64 mHi;
};

struct [[gnu::packed]] RequestEB760 {
    u32 mType;     // 0x00
    IdEB760 mId;   // 0x04
    IdEB760 mSub;  // 0x14
    u32 mUnk24;    // 0x24
    u64 mUnk28;    // 0x28
};

struct LoaderEB760 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const RequestEB760* req);  // +0x20
};
extern LoaderEB760* gAssetLoaderEB760 __asm__("g_7101874E00");

struct AudioStreamId {
    AudioStreamId() {}
    AudioStreamId(const AudioStreamId& other);
    u32 mId;
};

// the parameter block of StartAudioStream (src/audio/AudioStreams.cpp) as built here
struct AudioStreamParams {
    IdEB760 mKey;     // 0x00
    u32 mUnk10;       // 0x10
    volatile u16 mFlags;   // 0x14
    volatile u16 mUnk16;   // 0x16
    f32 mUnk18;       // 0x18
    volatile u8 mFlags1C;  // 0x1C
    u8 mUnk1D;        // 0x1D
    u8 mMode1E;       // 0x1E
    volatile u8 mMode1F;   // 0x1F
    u32 mSeed;        // 0x20
    u8 mHasSeed;      // 0x24
    u8 unk25[3];
    f32 mUnk28[8];    // 0x28
    f32 mUnk48;       // 0x48
    f32 mUnk4C;       // 0x4C
    f32 mRadius;      // 0x50
    f32 mUnk54;       // 0x54
    f32 mLevel;       // 0x58
    f32 mConeAngle;   // 0x5C
    f32 mTransform[12];  // 0x60
    f32 mScale[4];    // 0x90
    u64 mUnkA0;       // 0xA0
    void* mBuffer;    // 0xA8
};
static_assert(sizeof(AudioStreamParams) == 0xB0);

struct StreamSource {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10, the asset's +0x8
};

AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* params);  // 0x710005D700

struct KeyHolderEB760 {
    u8 _00[0x10];
    IdEB760 mKey;  // 0x10
};
struct BodyEB760 {
    u8 _00[0x30];
    f32 mVelocity[3];  // 0x30
};
struct OwnerEB760 {
    u8 _00[0x18];
    u32 mUnk18;              // 0x18
    u8 _1C[0x38 - 0x1C];
    BodyEB760* mBody;        // 0x38
    u8 _40[0x90 - 0x40];
    KeyHolderEB760* mKeys;   // 0x90
};

extern const f32 kIdentityMatrix34EB760[12] __asm__("g_71013C0168");  // 0x71013C0168

AudioStreamId StartStreamEB760(OwnerEB760* owner, const IdEB760* id, f32 level, f32 value)
    __asm__("Fn_71000EB760");

// 0x71000EB760
AudioStreamId StartStreamEB760(OwnerEB760* owner, const IdEB760* id, f32 level, f32 value) {
    if (id->mLo == 0 && id->mHi == 0) {
        AudioStreamId r;
        r.mId = 0xFFFFFFFF;
        return r;
    }
    KeyHolderEB760* keys = owner->mKeys;
    union SourceSlot {
        StreamSource s;
        SourceSlot() {}
        ~SourceSlot() { s.mRef.~AssetRef(); }
    } slot;
    StreamSource& source = slot.s;
    {
        LoaderEB760* loader = gAssetLoaderEB760;
        RequestEB760 req;
        req.mType = 0x43415544;
        req.mId = *id;
        req.mSub = keys->mKey;
        req.mUnk28 = 0;
        AssetRef ref = loader->Load(&req);
        new (&source.mRef) AssetRef(ref);
        source.mData = ((void**)source.mRef.Get())[1];
    }
    AudioStreamParams p;
    p.mHasSeed = 0;
    p.mFlags = 0x100;
    p.mUnk16 = 0xFF00;
    p.mUnk18 = -1.0f;
    p.mFlags1C = 2;
    p.mUnk1D = 0;
    p.mMode1E = 0;
    p.mMode1F = 0;
    p.mUnk28[1] = 1.0f;
    p.mUnk28[2] = 0.0f;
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
    __builtin_memcpy(p.mTransform, kIdentityMatrix34EB760, sizeof(p.mTransform));
    p.mScale[0] = 1.0f;
    p.mScale[1] = 1.0f;
    p.mScale[2] = 1.0f;
    p.mScale[3] = 1.0f;
    p.mUnkA0 = 0;
    p.mBuffer = nullptr;
    p.mUnk28[0] = level;
    p.mUnk28[3] = value;
    p.mUnk10 = owner->mUnk18;
    p.mKey = keys->mKey;
    AudioStreamId r = StartAudioStream(&source, &p);
    // ~AudioStreamParams
    if (p.mBuffer)  // cold
        HeapFree(p.mBuffer);  // cold
    return r;
}
