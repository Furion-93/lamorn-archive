#pragma once
// The compressed keys of an animation, as SampleKeysBA8AF0.cpp (rotation, position) and SampleKeys21DFD0.cpp (also the
// scale) read them; ChannelDecode.cpp unpacks the first words of the pairs from a stream of bits. A channel of a joint
// is either constant - a place in the pool of floats - or has keys: then its reference names a group and a key in it,
// that is a pair of values in fixed point, at a time and with one over the time until the second. Names are guesses.
#include "math/FloatBits.h"
#include "types.h"
#include "util/AtOffset.h"

struct Quat4;
void QuatNlerpMid(Quat4* out, const Quat4* a, Quat4* b, f32 t);  // 0x710021E5C0
extern "C" f32 sqrtf(f32 x);

struct KeyTime {
    u16 mTime;
    f32 mInvDuration;
};

struct KeyPair {
    enum : u8 {
        kThroughMiddle = 0x80,  // of mShift: a wide turn, see QuatNlerpMid
    };

    // what a number is multiplied with
    f32 GetScale() const { return 1.0f / (f32)(1 << mShift); }

    u8 _00;
    u8 mShift;  // 0x01, the lower bits: how many bits are behind the point
    u8 _02;
    u8 mSigns;  // 0x03, bits 6 and 7: the signs of w, for a rotation
    s32 mA[3];  // 0x04
    s32 mB[3];  // 0x10
};
static_assert(sizeof(KeyPair) == 0x1C);

// the same for a scale that is equal in all directions
struct KeyScalarPair {
    f32 GetScale() const { return 1.0f / (f32)(1 << mShift); }

    u8 _00[2];
    u8 mShift;  // 0x02
    u8 _03;
    s32 mA;  // 0x04
    s32 mB;  // 0x08
};

struct KeyHeader {
    struct Group {
        u32 GetCount() const { return mCount & 0x3FF; }

        u16 mCount;           // 0x00, of the channels with keys, in the lower 10 bits
        u16 mFirstTime : 10;  // 0x02
        u16 mUnk02_10 : 6;
        u16 mData;  // 0x04, offset from the start of the data
    };

    u8 _00[0x10];
    const f32* mPool;   // 0x10
    Group mGroups[16];  // 0x18
};

struct KeyedAnimation {
    const KeyHeader* mHeader;  // 0x00
    u8 _08[0x10];
    u32 mTimes;  // 0x18, KeyTimes: offset from this object
    u32 mData;   // 0x1C, KeyPairs: the same
};

struct KeyContext {
    struct BitReader* mReader;  // 0x00, where the changes come from (ChannelDecode.cpp)
    u8 _08[8];
    const KeyedAnimation* mAnimation;  // 0x10
    u8 _18[4];
    f32 mTime;  // 0x1C
};

// which key a channel is at; negative as an s16, else it is a place in the pool
struct KeyRef {
    KeyRef(s16 ref) : mGroup((u16)ref >> 10 & 0xF), mKey((u16)ref & 0x3FF) {}

    const KeyTime* GetTime(const KeyedAnimation* animation) const {
        const KeyTime* times = AtOffset<const KeyTime>(animation, animation->mTimes);
        return times + (u32)(animation->mHeader->mGroups[mGroup].mFirstTime + mKey);
    }
    template <typename T>
    const T* GetData(const KeyedAnimation* animation) const {
        const u8* data = (const u8*)animation + animation->mData + animation->mHeader->mGroups[mGroup].mData;
        return (const T*)data + mKey;
    }

    u32 mGroup;
    u32 mKey;
};

// w of a rotation of length 1, with the sign from a bit
[[gnu::always_inline]] static inline f32 GetW(f32 x, f32 y, f32 z, u32 sign) {
    f32 w = sqrtf(1.0f - (x * x + y * y + z * z));
    return FloatFromBits(FloatBits(w) | sign << 31);
}

// w first
[[gnu::always_inline]] static inline void SampleRotation(const KeyContext* ctx, s16 ref, f32* out) {
    const KeyedAnimation* animation = ctx->mAnimation;
    if (ref >= 0) {
        const f32* constant = animation->mHeader->mPool + (ref & 0x3FFF);
        out[0] = constant[0];
        out[1] = constant[1];
        out[2] = constant[2];
        out[3] = constant[3];
        return;
    }
    f32 now = ctx->mTime;
    const KeyTime* time = KeyRef(ref).GetTime(animation);
    const KeyPair* pair = KeyRef(ref).GetData<KeyPair>(animation);
    f32 scale = pair->GetScale();
    f32 x = scale * (f32)pair->mA[0];
    f32 y = scale * (f32)pair->mA[1];
    f32 z = scale * (f32)pair->mA[2];
    out[1] = x;
    out[2] = y;
    out[3] = z;
    f32 start = (f32)time->mTime;
    out[0] = GetW(x, y, z, pair->mSigns >> 6);
    if (now == start)
        return;
    f32 x1 = scale * (f32)pair->mB[0];
    f32 y1 = scale * (f32)pair->mB[1];
    f32 z1 = scale * (f32)pair->mB[2];
    f32 next[4] = {GetW(x1, y1, z1, pair->mSigns >> 7), x1, y1, z1};
    f32 t = (now - start) * time->mInvDuration;
    if (pair->mShift & KeyPair::kThroughMiddle) {
        QuatNlerpMid((Quat4*)out, (const Quat4*)out, (Quat4*)next, t);
        return;
    }
    f32 a = out[0] + t * (next[0] - out[0]);
    f32 b = out[1] + t * (x1 - out[1]);
    f32 c = out[2] + t * (y1 - out[2]);
    f32 d = out[3] + t * (z1 - out[3]);
    f32 inv = 1.0f / __builtin_sqrtf(a * a + b * b + c * c + d * d);
    out[0] = a * inv;
    out[1] = b * inv;
    out[2] = c * inv;
    out[3] = d * inv;
}

// three numbers with keys
[[gnu::always_inline]] static inline void SampleKeyedVector(const KeyContext* ctx, KeyRef ref, f32* out) {
    const KeyedAnimation* animation = ctx->mAnimation;
    f32 now = ctx->mTime;
    const KeyTime* time = ref.GetTime(animation);
    const KeyPair* pair = ref.GetData<KeyPair>(animation);
    f32 start = (f32)time->mTime;
    f32 scale = pair->GetScale();
    f32 x = scale * (f32)pair->mA[0];
    f32 y = scale * (f32)pair->mA[1];
    f32 z = scale * (f32)pair->mA[2];
    out[0] = x;
    out[1] = y;
    out[2] = z;
    if (now == start)
        return;
    f32 t = (now - start) * time->mInvDuration;
    f32 x1 = scale * (f32)pair->mB[0];
    f32 y1 = scale * (f32)pair->mB[1];
    f32 z1 = scale * (f32)pair->mB[2];
    out[0] = x + t * (x1 - x);
    out[1] = y + t * (y1 - y);
    out[2] = z + t * (z1 - z);
}

[[gnu::always_inline]] static inline void SamplePosition(const KeyContext* ctx, s16 ref, f32* out) {
    if (ref < 0) {
        SampleKeyedVector(ctx, ref, out);
        return;
    }
    const f32* constant = ctx->mAnimation->mHeader->mPool + (u16)ref;
    out[0] = constant[0];
    out[1] = constant[1];
    out[2] = constant[2];
}

// where a joint's values go: which of the outputs (6 bits) and how far into it
static inline u32 GetOutput(u16 place) { return place & 0x3F; }
static inline u32 GetOffset(u16 place) { return (place >> 6) & 0x3FF; }
