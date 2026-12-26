// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7100347418(void*, u64, u64, f32) __asm__("Fn_7100347418");
f32 Fn_7100347478(void*, u64, u64, f32) __asm__("Fn_7100347478");
f32 Fn_71003474D8(void*, u64, u64, f32) __asm__("Fn_71003474D8");
f32 Fn_710034756C(void*, f32) __asm__("Fn_710034756C");
Pair2 RawMemmove(void*, void*, u64) __asm__("memmove");

struct Obj3472D0 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x28];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x2C];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    u8 mPadB0[0x4];
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
};

f32 Fn_71003472D0(Obj3472D0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003472D0");

// 0x71003472D0
f32 Fn_71003472D0(Obj3472D0* self, u64 a1, u64 a2, f32 f0) {
    u32 v0 = self->mUnk4C;
    u32 t0 = v0 - 1;
    u64 t1 = (u64)(s32)t0;
    u64 m9;
    u64 m10;
    u64 m8;
    if ((s32)v0 < (s32)2) {
        m9 = a1;
        m10 = a2;
        m8 = (u64)self;
    } else {
        u64 t2 = t1 << 2;
        Pair2 p0 = RawMemmove((u8*)self + 0x50, (u8*)self + 0x54, t2);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m9 = y0;
        m10 = 0;
        m8 = r0;
    }
    u8* t3 = (u8*)((u64)((u8*)self + 0x50) + (t1 << 2));
    At<f32>(t3, 0) = f0;
    u32 v1 = self->mUnk48;
    f32 m52;
    if (v1 != 0) {
        f32 m18;  // cold
        f32 m33;  // cold
        if (v1 == 1) {  // cold
            f32 r1 = Fn_71003474D8(self, m9, m10, f0);  // cold
            u64 xj1_0 = JUNK_X(0);  // cold
            m18 = r1;  // cold
            goto tail0;  // cold
        }
        {
            if (v1 == 2) {  // warm 1
                f32 r2 = Fn_7100347418(self, m9, m10, f0);  // warm 1
                u64 xj2_0 = JUNK_X(0);  // warm 1
                m18 = r2;  // warm 1
                goto tail0;  // warm 1
            }
            if (v1 == 3) {  // warm 1
                f32 r3 = Fn_7100347478(self, m9, m10, f0);  // warm 1
                u64 xj3_0 = JUNK_X(0);  // warm 1
                m18 = r3;  // warm 1
                goto tail0;  // warm 1
            }
            m33 = 0.0f;  // warm 1
            goto tail2;  // warm 1
        }
        tail0:;
        {
            m33 = m18;  // warm 1
        }
        tail2:;
        m52 = m33;  // warm 1
    } else {
        u32 v2 = self->mUnk4C;
        u32 t4 = v2 - 2;
        u32 t5 = v2 - 1;
        f32 v3 = self->mUnkA8;
        f32 v4 = self->mUnkAC;
        u8* t6 = (u8*)((u64)((u8*)self + 0x50) + ((u64)(s32)t4 << 2));
        f32 v5 = At<f32>(t6, 0);
        u8* t7 = (u8*)((u64)&((f32*)((u8*)self + 0x50))[(u64)(s32)t5]);
        f32 v6 = At<f32>(t7, 0);
        u32 v7 = self->mUnk78;
        u32 t8 = v7 - 2;
        u32 t9 = v7 - 1;
        f32 t10 = v4 * v6;
        f32 t11 = __builtin_elementwise_fma(v3, v5, t10);
        u8* t12 = (u8*)((u64)((u8*)self + 0x7C) + ((u64)(s32)t8 << 2));
        f32 v8 = At<f32>(t12, 0);
        f32 v9 = self->mUnkB4;
        f32 v10 = self->mUnkB8;
        f32 t13 = __builtin_elementwise_fma(v9, v8, t11);
        u8* t14 = (u8*)((u64)((u8*)self + 0x7C) + ((u64)(s32)t9 << 2));
        f32 v11 = At<f32>(t14, 0);
        f32 t15 = __builtin_elementwise_fma(v10, v11, t13);
        m52 = t15;
    }
    u32 v12 = self->mUnk78;
    u32 t16 = v12 - 1;
    u64 t17 = (u64)(s32)t16;
    if ((s32)v12 < (s32)2) {
    } else {
        u64 t18 = t17 << 2;
        u64 r4 = ((u64 (*)(void*, void*, u64))RawMemmove)((u8*)self + 0x7C, (u8*)self + 0x80, t18);
    }
    u8* t19 = (u8*)((u64)((u8*)self + 0x7C) + (t17 << 2));
    At<f32>(t19, 0) = m52;
    u32 v13 = self->mUnk38;
    if (v13 == 1) {
        return Fn_710034756C((u8*)self + 0x3C, m52);  // warm 1
    }
    return m52;
}
