// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF98 __asm__("g_71013BEF98");

struct ObjDBAB50 {
    u8 mData[1];
};

void* InitDBAB50(ObjDBAB50* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100DBAB50
void* InitDBAB50(ObjDBAB50* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    void* m11;
    f32 m5;
    f32 m6;
    f32 m7;
    f32 m8;
    if ((u64)a2 == 0) {
        m11 = self;
        m5 = f0;
        m6 = f1;
        m7 = f2;
        m8 = f3;
    } else {
        f32 v0 = G_71013BEF98;
        f32 m0;
        u64 l0 = a2;
        u64 l1 = (u64)(u64)(u8*)a1 + 0x8;
        u64 l2 = (u64)(u64)(u8*)self + 0x4;
        for (;;) {
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
            f32 v1 = At<f32>((void*)l2, 0x0);
            At<u64>((void*)l1, -0x8) = 0x3F8000003F800000;
            f32 t0 = __builtin_fabsf(v1);
            f32 t1 = __builtin_bit_cast(f32, (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0));
            f32 t2 = (f32)__builtin_bit_cast(s32, t1);
            f32 t3 = t0 - t2;
            f32 t4 = -(t3);
            f32 t5 = (v1 >= 0.0f) ? t3 : t4;
            u64 t6 = (u64)(l0 - 0x1ull);
            f32 t7 = t5 + 1.0f;
            f32 t8 = t7 * 0.5f;
            f32 t9 = t8 * v0;
            u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
            u32 t11 = (u32)(0x7FFFu | (t10 << 16));
            At<u32>((void*)l1, 0x0) = t11;
            At<u32>((void*)l1, 0x4) = 0x0;
            if (l0 != 0x1ull) {
                u64 nl0 = t6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t9;
                break;
            }
        }
        m11 = self;
        m5 = 1.0f;
        m6 = 0.5f;
        m7 = v0;
        m8 = m0;
    }
    return m11;
}
