// Samples the rotation and translation channels of a list of bones at the context's time: each entry
// names a raw value (index into the header's float pool) or a compressed key pair (fixed-point
// x, y, z with the w sign in a flag byte; times and inverse durations in a table) that is
// interpolated, rotations with a normalized lerp or QuatNlerpMid. Returns the end of the entries.
// Names are guesses.
#include "types.h"

struct Quat4;
void QuatNlerpMid(Quat4* out, const Quat4* a, Quat4* b, f32 t);  // 0x710021E5C0
extern "C" f32 sqrtf(f32 x);

struct KeyHeaderBA8AF0 {
    u8 unk00[0x10];
    f32* mPool;  // 0x10
    u8 unk18[2];
    struct {
        u16 mTimeBase;  // 0x1A (low 10 bits)
        u16 mDataOff;   // 0x1C
        u16 unk04;
    } mGroups[16];  // 0x1A
};

struct AnimBA8AF0 {
    KeyHeaderBA8AF0* mHeader;  // 0x00
    u8 unk08[0x10];
    u32 mTimesOff;  // 0x18, {u16 time; f32 inverse duration} per key
    u32 mDataOff;   // 0x1C, 0x1C-byte key pairs
};

struct ContextBA8AF0 {
    u8 unk00[0x10];
    AnimBA8AF0* mAnim;  // 0x10
    u8 unk18[4];
    f32 mTime;  // 0x1C
};

struct KeyTimeBA8AF0 {
    u16 mTime;
    f32 mInvDuration;
};

// rec+1: shift (low bits), bit 7 = rotation through the midpoint; rec+3: bits 6/7 = w signs
struct KeyPairBA8AF0 {
    u8 unk00;
    u8 mShift;  // 0x01
    u8 unk02;
    u8 mSigns;  // 0x03
    s32 mA[3];  // 0x04
    s32 mB[3];  // 0x10
};

[[gnu::always_inline]] static inline f32 Bits(u32 v) {
    return __builtin_bit_cast(f32, v);
}

[[gnu::always_inline]] static inline u32 Bits(f32 v) {
    return __builtin_bit_cast(u32, v);
}

u8* SampleKeysBA8AF0(u8* entries, ContextBA8AF0* ctx, f32** outs) __asm__("fn_7100BA8AF0");

// M: block layout and register choice differ (the original keeps the compressed paths after the loop).
// 0x7100BA8AF0
u8* SampleKeysBA8AF0(u8* entries, ContextBA8AF0* ctx, f32** outs) {
    u32 count = entries[0];
    u8* p = entries + 3;
    if (count == 0)
        return p;
    u16 slot = *(u16*)(entries + 1);
    do {
        f32* out = outs[slot & 0x3F] + ((slot >> 6) & 0x3FF) + 1;
        s16 rot = *(s16*)p;
        if (rot >= 0) {
            const f32* src = ctx->mAnim->mHeader->mPool + (rot & 0x3FFF);
            out[0] = src[0];
            out[1] = src[1];
            out[2] = src[2];
            out[3] = src[3];
        } else {
            AnimBA8AF0* anim = ctx->mAnim;
            u32 id = (u16)rot;
            u32 group = (id >> 10) & 0xF;
            u32 key = id & 0x3FF;
            f32 t = ctx->mTime;
            KeyTimeBA8AF0* time = (KeyTimeBA8AF0*)((u8*)anim + anim->mTimesOff) +
                                  (u32)((anim->mHeader->mGroups[group].mTimeBase & 0x3FF) + key);
            KeyPairBA8AF0* rec =
                (KeyPairBA8AF0*)((u8*)anim + anim->mDataOff + anim->mHeader->mGroups[group].mDataOff) + key;
            f32 scale = 1.0f / (f32)(1 << rec->mShift);
            f32 x = scale * (f32)rec->mA[0];
            out[1] = x;
            f32 y = scale * (f32)rec->mA[1];
            out[2] = y;
            f32 z = scale * (f32)rec->mA[2];
            out[3] = z;
            f32 w = sqrtf(1.0f - (x * x + y * y + z * z));
            f32 time0 = (f32)time->mTime;
            out[0] = w;
            out[0] = Bits(Bits(w) | ((u32)(rec->mSigns >> 6) << 31));
            if (t != time0) {
                f32 q1[4];
                f32 x1 = scale * (f32)rec->mB[0];
                f32 y1 = scale * (f32)rec->mB[1];
                q1[1] = x1;
                q1[2] = y1;
                f32 z1 = scale * (f32)rec->mB[2];
                q1[3] = z1;
                f32 w1 = sqrtf(1.0f - (x1 * x1 + y1 * y1 + z1 * z1));
                f32 frac = (t - time0) * time->mInvDuration;
                u32 w1bits = Bits(w1) | ((u32)(rec->mSigns >> 7) << 31);
                q1[0] = Bits(w1bits);
                if (rec->mShift & 0x80) {
                    QuatNlerpMid((Quat4*)out, (const Quat4*)out, (Quat4*)q1, frac);
                } else {
                    f32 a = out[0] + frac * (Bits(w1bits) - out[0]);
                    f32 b = out[1] + frac * (x1 - out[1]);
                    f32 c = out[2] + frac * (y1 - out[2]);
                    f32 d = out[3] + frac * (z1 - out[3]);
                    f32 inv = 1.0f / __builtin_sqrtf(a * a + b * b + c * c + d * d);
                    out[0] = a * inv;
                    out[1] = b * inv;
                    out[2] = c * inv;
                    out[3] = d * inv;
                }
            }
        }
        s16 pos = *(s16*)(p + 2);
        if (pos >= 0) {
            const f32* src = ctx->mAnim->mHeader->mPool + (u16)pos;
            out[4] = src[0];
            out[5] = src[1];
            out[6] = src[2];
        } else {
            AnimBA8AF0* anim = ctx->mAnim;
            u32 id = (u16)pos;
            u32 group = (id >> 10) & 0xF;
            u32 key = id & 0x3FF;
            f32 t = ctx->mTime;
            KeyTimeBA8AF0* time = (KeyTimeBA8AF0*)((u8*)anim + anim->mTimesOff) +
                                  (u32)((anim->mHeader->mGroups[group].mTimeBase & 0x3FF) + key);
            KeyPairBA8AF0* rec =
                (KeyPairBA8AF0*)((u8*)anim + anim->mDataOff + anim->mHeader->mGroups[group].mDataOff) + key;
            f32 time0 = (f32)time->mTime;
            f32 scale = 1.0f / (f32)(1 << rec->mShift);
            f32 x = scale * (f32)rec->mA[0];
            out[4] = x;
            f32 y = scale * (f32)rec->mA[1];
            out[5] = y;
            f32 z = scale * (f32)rec->mA[2];
            out[6] = z;
            if (t != time0) {
                f32 frac = (t - time0) * time->mInvDuration;
                f32 x1 = scale * (f32)rec->mB[0];
                f32 y1 = scale * (f32)rec->mB[1];
                f32 z1 = scale * (f32)rec->mB[2];
                out[4] = x + frac * (x1 - x);
                out[5] = y + frac * (y1 - y);
                out[6] = z + frac * (z1 - z);
            }
        }
        p += 4;
        slot += 7 << 6;
    } while (--count);
    return p;
}
