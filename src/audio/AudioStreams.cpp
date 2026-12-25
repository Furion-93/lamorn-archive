// build-flags: -fno-builtin-memcpy
// Starting an audio slot for a queued request (UpdateAudioStreams, src/audio/AudioListArray.cpp): range
// and chance checks, a free slot id from the slot free list, then the slot's parameters from the
// request. Names are guesses.
#include "audio/AudioSlot.h"
#include "res/AppResources.h"
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern const f32 kMinFrameTime;     // 0x71013BEEAC, 1e-5
extern const f32 kIdentity34[12];   // 0x71013C0168

// the listener (0x7101832FD8)
struct AudioListenerState {
    ListenerId mId;          // 0x00
    f32 mTransform[12];      // 0x14, 3x4, position in column 3
};
extern AudioListenerState gAudioListener;  // 0x7101832FD8
extern u8 gAudioListenerReady;             // 0x7101850DD9
extern u32 gAudioStreamSeed;               // 0x7101850CA0

// the ids of the audio slots: a generation per slot and a free list (0x7E ends it)
struct AudioSlotIds {
    u32 mGeneration[126];  // 0x7101850968
    u16 mNext[126];        // 0x7101850B60
    u16 mFree;             // 0x7101850C5C
    u16 mLast;             // 0x7101850C5E
};
extern AudioSlotIds gAudioSlotIds;  // 0x7101850968

// the name of the last slot owner started (0x7101850DA0)
struct AudioStreamName {
    String mName;
    u64 mUnk18[2];
};
extern AudioStreamName gAudioStreamName;  // 0x7101850DA0

// a sound id, returned in memory
struct AudioStreamId {
    AudioStreamId() {}
    AudioStreamId(const AudioStreamId& other);
    u32 mId;
};

// what a request asks for (0xA0 bytes, then the parameter array)
struct AudioStreamParams {
    u64 mKey[2];        // 0x00, zero: the owner's
    u32 mUnk10;         // 0x10
    u16 mFlags;         // 0x14
    u8 unk16;
    u8 mUnk17;          // 0x17
    s32 mUnk18;         // 0x18
    u8 mFlags1C;        // 0x1C
    u8 mUnk1D;          // 0x1D
    u8 mMode1E;         // 0x1E
    u8 mMode1F;         // 0x1F
    u32 mSeed;          // 0x20
    u8 mHasSeed;        // 0x24
    u8 unk25[3];
    u32 mUnk28;         // 0x28
    u32 mUnk2C;         // 0x2C
    u32 mUnk30;         // 0x30
    u32 mUnk34;         // 0x34
    u32 mUnk38;         // 0x38
    u32 unk3C;
    u32 mUnk40;         // 0x40
    u32 mUnk44;         // 0x44
    u32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C, -1: the owner's
    f32 mRadius;        // 0x50
    f32 mUnk54;         // 0x54
    f32 mLevel;         // 0x58, -1: the loudest item; also the range of the distance check
    f32 mConeAngle;     // 0x5C, degrees, < 0: the owner's
    f32 mTransform[12];  // 0x60
    u64 mUnk90[2];      // 0x90
    u8 mValues[0x10];   // 0xA0, per-index values
};
static_assert(sizeof(AudioStreamParams) == 0xB0);

// the owner fields used here (AudioSlot::Owner)
struct StreamOwner {
    u8 unk00[4];
    f32 mConeAngle;     // 0x04
    u8 unk08[0xC];
    f32 mUnk14;         // 0x14
    u32 mFlags;         // 0x18
    u8 mChannel;        // 0x1C
    u8 mUnk1D;          // 0x1D
    u8 unk1E[6];
    u64 mUnk24[2];      // 0x24 (unaligned)
    u8 unk34[0];
    u8 mKey[0x10];      // 0x34
    u8 unk44[0xC];
    s32 mLayerCount;    // 0x50
    u8 unk54[4];
    AudioSlot::Layer* mLayers;  // 0x58
    s32* mCounter;      // 0x60, {limit, count}
    u8 unk68[8];
    String mName;       // 0x70
} __attribute__((packed));

// the source a request plays (AudioListEntry +0x10)
struct StreamSource {
    SlotSourceRef mRef;   // 0x00
    StreamOwner* mOwner;  // 0x10
};

// the slot fields a request sets (an overlay until AudioSlot names them)
struct StreamSlotView {
    u32 mId;               // 0x00
    u32 mKey;              // 0x04
    u8 unk08[0x20];
    u64 mHandle[2];        // 0x28
    u8 unk38[0x18];
    u32 mSeed;             // 0x50
    u8 unk54[2];
    u8 mUnk56;             // 0x56
    u8 mFlags57;           // 0x57
    u16 mFlags58;          // 0x58
    u8 unk5A[2];
    u8 mUnk5C;             // 0x5C
    u8 unk5D[3];
    u32 mUnk60;            // 0x60
    u32 mUnk64;            // 0x64
    u32 mUnk68;            // 0x68
    u32 mUnk6C;            // 0x6C
    u8 unk70[8];
    u32 mUnk78;            // 0x78
    u32 mUnk7C;            // 0x7C
    u8 unk80[8];
    u32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
    f32 mUnk90;            // 0x90
    f32 mLevel;            // 0x94
    u8 unk98[4];
    s32 mUnk9C;            // 0x9C
    u32 mUnkA0;            // 0xA0
    f32 mRadius;           // 0xA4
    u8 unkA8[4];
    f32 mConeAngle;        // 0xAC
    u32 mUnkB0;            // 0xB0
    u32 mUnkB4;            // 0xB4
    u8 unkB8[0xC];
    f32 mVelocity[3];      // 0xC4
    f32 mTransform[12];    // 0xD0
    u8 unk100[0x154];
    u32 mSoundFlags;       // 0x254
    u8 unk258[0x150];
    u64 mUnk3A8[2];        // 0x3A8
};
static_assert(sizeof(StreamSlotView) == sizeof(AudioSlot));

void ConstructAudioSlot(AudioSlot* slot, const AudioStreamId* id, u8 channel);  // 0x7100B897C8
void MoveAudioSlot(AudioSlot* dst, AudioSlot* src);                              // 0x7100B7244C
AudioSlot* FindOldestSlot(void* key);                                            // 0x7100DC8498
void FinishSlot(AudioSlot* slot);                                                // 0x710005F27C
void SetSlotValues(AudioSlot* slot, const void* values);                        // 0x7100B89A6C
void SetSlotSource(AudioSlot* slot, StreamSource* source);                      // 0x7100DD4698

AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* params);  // 0x710005D700

static inline bool IsFiniteBits(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}
[[gnu::always_inline]] static inline bool IsFinite34(const f32* m) {
    for (s32 i = 0; i < 12; i++) {
        if (!IsFiniteBits(m[i]))
            return false;
    }
    return true;
}

// 0x710005D700: the id of the started slot, -1 when none was started
AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* p) {
    AudioStreamId result;
    StreamOwner* owner = source->mOwner;
    s32 layers = owner->mLayerCount;
    if (layers == 0)
        goto fail;
    {
        u32 seed = p->mSeed;
        if (!p->mHasSeed) {
            seed = gAudioStreamSeed;
            gAudioStreamSeed = seed * 0x41C64E6D + 0x3039;
        }
        // out of range of the listener
        if ((p->mFlags & 4) && !p->mUnk1D && !owner->mUnk1D && owner->mName.mLength == 0 && !(owner->mFlags & 3)) {
            const f32* m = kIdentity34;
            if (gAudioListenerReady == 1 && IsFinite34(gAudioListener.mTransform))
                m = gAudioListener.mTransform;
            f32 dx = p->mTransform[3] - m[3];
            f32 dy = p->mTransform[7] - m[7];
            f32 dz = p->mTransform[11] - m[11];
            f32 range = p->mLevel;
            if (range == -1.0f) {
                range = 0.0f;
                for (AudioSlot::Layer *l = owner->mLayers, *end = l + layers; l != end; l++) {
                    for (SlotVoice::Owner *it = l->Items(), *last = it + l->mCount; it != last; it++)
                        range = range <= it->mLevel ? it->mLevel : range;
                }
            }
            if (range * range < dx * dx + dy * dy + dz * dz)
                goto fail;
        }
        f32 chance;
        if (!(p->mFlags & 0x400)) {
            seed = seed * 0x41C64E6D + 0x3039;
            chance = (f32)(seed & 0xFFFFFFF) * 3.7252903e-09f;
        } else {
            chance = 1.0f;
        }
        if (!(chance <= owner->mLayers[layers - 1].mWeight))
            goto fail;
        // the owner's limit of playing slots: take the oldest one over, if allowed
        if (s32* counter = owner->mCounter) {
            if (counter[0] != 0 && counter[0] <= counter[1]) {
                if (!(owner->mFlags & 0x40))
                    goto fail;  // cold
                AudioSlot* oldest = FindOldestSlot(owner->mUnk24);  // cold
                if (!oldest)  // cold
                    goto fail;  // cold
                FinishSlot(oldest);  // cold
            }
        }
        u16 index = gAudioSlotIds.mFree;
        if (index == 0x7E)
            goto fail;
        u8 channel = owner->mChannel;
        gAudioSlotIds.mFree = gAudioSlotIds.mNext[index];
        gAudioSlotIds.mNext[index] = 0x7E;
        if (index == gAudioSlotIds.mLast)
            gAudioSlotIds.mLast = 0x7E;
        u32 generation = gAudioSlotIds.mGeneration[index] + 1;
        gAudioSlotIds.mGeneration[index] = generation & 0x1FFFFFF;
        result.mId = index | generation << 7;
        if (result.mId == 0xFFFFFFFF)
            return result;
        {
            alignas(8) u8 storage[sizeof(AudioSlot)];
            AudioSlot* tmp = (AudioSlot*)storage;
            ConstructAudioSlot(tmp, &result, channel);
            MoveAudioSlot(&gAudioSlots[result.mId & 0x7F], tmp);
            tmp->Reset();
        }
        if (result.mId == 0xFFFFFFFF)
            return result;
        // remember the owner's name
        if (owner->mName.mLength != 0) {
            StreamOwner* o = source->mOwner;
            StringBuffer* buffer = owner->mName.mBuffer;
            if (!gAudioStreamName.mName.mBuffer || gAudioStreamName.mName.mBuffer != buffer) {
                if (StringBuffer* old = gAudioStreamName.mName.mBuffer) {
                    if (__atomic_sub_fetch(&old->refCount, 1, __ATOMIC_SEQ_CST) == 0)
                        HeapFree(gAudioStreamName.mName.mBuffer);
                    buffer = owner->mName.mBuffer;
                }
                gAudioStreamName.mName.mData = owner->mName.mData;
                gAudioStreamName.mName.mBuffer = buffer;
                gAudioStreamName.mName.mLength = owner->mName.mLength;
                if (buffer)
                    __atomic_add_fetch(&buffer->refCount, 1, __ATOMIC_SEQ_CST);
            } else {
                gAudioStreamName.mName.mData = owner->mName.mData;
                gAudioStreamName.mName.mLength = owner->mName.mLength;
            }
            gAudioStreamName.mUnk18[0] = o->mUnk24[0];
            gAudioStreamName.mUnk18[1] = o->mUnk24[1];
            if (result.mId == 0xFFFFFFFF)
                return result;
        }
        u32 i = result.mId & 0x7F;
        AudioSlot* slot = &gAudioSlots[i];
        if (slot->mId != (s32)result.mId)
            return result;
        StreamSlotView* v = (StreamSlotView*)slot;
        v->mSeed = seed;
        const u64* key = (p->mKey[0] || p->mKey[1]) ? p->mKey : (const u64*)owner->mKey;
        v->mRadius = p->mRadius;
        v->mKey = p->mUnk10;
        v->mHandle[0] = key[0];
        v->mHandle[1] = key[1];
        v->mUnk68 = p->mUnk2C;
        v->mUnkB4 = p->mUnk2C;
        v->mUnk64 = p->mUnk30;
        v->mUnkB0 = p->mUnk30;
        v->mUnk60 = p->mUnk28;
        v->mUnk56 = p->mUnk1D;
        v->mUnk9C = p->mUnk18;
        v->mFlags57 = p->mFlags1C;
        if (p->mUnk17 < 2)
            v->mUnk5C = p->mUnk17;
        u16 flags = p->mFlags;
        u32 ownerFlags;
        u32 low;
        u16 high;
        if (!(p->mFlags1C & 1)) {
            low = p->mMode1F == 2 ? 0 : p->mMode1F == 1 ? 0x10 : (owner->mFlags & 4) << 2;
            high = 0;
            low |= flags & ~0x10u;
            ownerFlags = owner->mFlags;
        } else {
            ownerFlags = owner->mFlags;
            low = p->mMode1F == 2 ? 0 : p->mMode1F == 1 ? 0x10 : (ownerFlags & 4) << 2;
            low |= flags & ~0x10u;
            if (!(flags & 1) || p->mMode1E == 2)
                high = 0;
            else if (p->mMode1E == 1)
                high = 8;
            else
                high = (ownerFlags >> 1) & 8;
        }
        high |= (ownerFlags >> 2) & 0x200;
        u32 bits = low & ~0x308u;
        if (ownerFlags & 0x100)
            bits = low & ~0x208u;
        v->mFlags58 = high | bits;
        f32 level = p->mLevel;
        if (!(p->mUnk54 < 0.0f && level < 0.0f) && (bits & 4)) {
            v->mUnk90 = p->mUnk54;
            v->mLevel = level;
            v->mFlags58 = high | (bits & ~0x80) | (kMinFrameTime < level) << 7;
        }
        f32 cone;
        if (p->mConeAngle >= 0.0f)
            cone = Min(Max(0.0f, p->mConeAngle / 360.0f), 1.0f);
        else
            cone = owner->mConeAngle;
        v->mConeAngle = cone;
        v->mUnk3A8[1] = p->mUnk90[1];
        v->mUnk3A8[0] = p->mUnk90[0];
        if (IsFinite34(p->mTransform)) {
            memcpy(v->mTransform, p->mTransform, sizeof(v->mTransform));
            v->mVelocity[0] = 0.0f;
            v->mVelocity[1] = 0.0f;
            v->mVelocity[2] = 0.0f;
        }
        v->mUnk6C = p->mUnk34;
        v->mUnk7C = p->mUnk38;
        v->mUnk78 = p->mUnk44;
        v->mUnkA0 = p->mUnk40;
        v->mUnk88 = p->mUnk48;
        f32 unk8C = p->mUnk4C;
        if (unk8C == -1.0f)
            unk8C = owner->mUnk14;
        v->mUnk8C = unk8C;
        SetSlotValues(slot, p->mValues);
        u16 f = v->mFlags58;
        u32 soundFlags = (f & 4) ? 0x4008 : 0;
        if (f & 1)
            soundFlags |= 0x180;
        v->mSoundFlags = soundFlags;
        SetSlotSource(slot, source);
        return result;
    }
fail:
    result.mId = 0xFFFFFFFF;
    return result;
}
