// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5E5A04 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x4];
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0x10];
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC];
    u64 mUnk90;  // 0x90
};

u64 Fn_71005E5A04(Obj5E5A04* self, f32 f0) __asm__("Fn_71005E5A04");

// 0x71005E5A04
u64 Fn_71005E5A04(Obj5E5A04* self, f32 f0) {
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x18);
    f32 v2 = At<f32>((void*)v0, 0xD4);
    f32 t0 = (f32)__builtin_bit_cast(s32, v2);
    f32 t1 = t0 * f0;
    u64 t2 = (u64)(t1 != t1 ? 0 : t1 <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : t1 >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)t1);
    u64 t3 = (u64)(((v1 != 0x0ull) ? f0 > 0.0f : 0) ? t2 : 0x0ull);
    u32 v3 = self->mUnk48;
    u64 m6;
    if ((s64)t3 < (s64)0x1ull) {
        m6 = 0x0;  // cold
    } else {
        u32 v4 = self->mUnk5C;
        u32 v5 = self->mUnk60;
        u32 t4 = (u32)(v5 + v4 * v3);
        u64 m5;
        if (t3 >= (u64)t4) {
            u32 v6 = (u32)self->mUnk74;  // warm 1
            u32 m2;  // warm 1
            if (((v6 >> 0) & 1) == 0) {  // warm 1
                m2 = t4;  // warm 1
            } else {
                u32 v7 = self->mUnk54;  // warm 2
                u32 v8 = self->mUnk58;  // warm 2
                u32 t5 = (u32)(v8 + v7 * v3);  // warm 2
                u64 t6 = (u64)((u64)t4 - (u64)t5);  // warm 2
                u64 t7 = (u64)(t3 - (u64)t5);  // warm 2
                u64 t8 = (u64)(t6 == 0 ? 0 : ((s64)t7 == (u64)1 << 63 && (s64)t6 == -1) ? (s64)t7 : (s64)t7 / (s64)t6);  // warm 2
                u32 t9 = (u32)((u32)t7 - (u32)t8 * (u32)t6);  // warm 2
                u32 t10 = (u32)(t5 + t9);  // warm 2
                m2 = t10;  // warm 2
            }
            m5 = (u64)m2;  // warm 3
        } else {
            m5 = t3;
        }
        m6 = m5;
    }
    u32 v9 = self->mUnk4C;
    u32 t11 = (u32)(v9 + (u32)m6);
    u32 t12 = (u32)(v3 == 0 ? 0 : t11 / v3);
    u64 v10 = (u64)(s32)self->mUnk80;
    u64 v11 = self->mUnk90;
    u64 t13 = (u64)(v11 + (v10 << 4));
    u32 v12 = At<u32>((void*)t13, 0x8);
    u64 m17;
    if (t12 != v12) {
        u64 v13 = self->mUnk30;  // warm 4
        u64 m11;  // warm 4
        if (v13 != 0) {  // warm 4
            u64 v14 = At<u64>((void*)v13, 0x0);  // warm 4
            u64 v15 = At<u64>((void*)v14, 0x28);  // warm 4
            u64 r0 = ((u64 (*)(u64, f32, f32))v15)(v13, t1, t0);  // warm 4
            m11 = r0;  // warm 4
        } else {
            m11 = v13;  // warm 5
        }
        u32 v16 = self->mUnk7C;  // warm 6
        self->mUnk78 = t12;  // warm 6
        self->mUnk80 = v16;  // warm 6
        m17 = m11;  // warm 6
    } else {
        m17 = (u64)(u64)self;
    }
    return m17;
}
