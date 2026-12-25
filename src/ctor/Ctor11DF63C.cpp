// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BED60[] __asm__("g_71013BED60") __attribute__((aligned(8)));
extern u8 G_71013BEF68[] __asm__("g_71013BEF68") __attribute__((aligned(8)));
extern u8 G_71017BE538[] __asm__("g_71017BE538");
extern u8 G_71017BE560[] __asm__("g_71017BE560");
u64 Fn_710012D140(u64, u64, f32) __asm__("Fn_710012D140");
Floats4f Fn_7100194C20(u64, u64) __asm__("Fn_7100194C20");
Floats4f Fn_Init30B874(u64, u64, f32) __asm__("_Z10Init30B874P9Obj30B874Phf");
Floats4f Fn_InitB70410(void*, u64) __asm__("_Z10InitB70410P9ObjB70410f");
Floats4f Fn_InitBCF230(u64, void*, void*) __asm__("_Z10InitBCF230P9ObjBCF230PhS1_mmmmmffffffff");

struct Obj11DF63C {
    u8 mPad0[0xA0];
    f32 mUnkA0;  // 0xA0
    u8 mPadA4[0xC];
    f32 mUnkB0;  // 0xB0
    u8 mPadB4[0x6B4];
    u64 mUnk768;  // 0x768
    u64 mUnk770;  // 0x770
    u8 mPad778[0x8];
    u64 mUnk780;  // 0x780
    u8 mPad788[0x10];
    u64 mUnk798;  // 0x798
    u8 mPad7A0[0x88];
    u64 mUnk828;  // 0x828
};

u64 Init11DF63C(Obj11DF63C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71011DF63C
u64 Init11DF63C(Obj11DF63C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x38];
    f32 v0 = self->mUnkA0;
    f32 v1 = At<f32>(G_71013BEF68, 0);
    f32 v2 = At<f32>(G_71013BED60, 0);
    f32 t0 = v0 + f0;
    f32 t1 = t0 + v1;
    f32 v3 = At<f32>(G_71013BEA10, 0);
    f32 t2 = (!(t0 >= v2)) ? t0 : t1;
    f32 v4 = self->mUnkB0;
    self->mUnkA0 = t2;
    f32 t3 = v4 + f0;
    f32 t4 = t3 * v3;
    f32 t5 = __builtin_bit_cast(f32, (u32)(t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4));
    f32 t6 = (f32)__builtin_bit_cast(s32, t5);
    f32 t7 = __builtin_elementwise_fma(t6, -100.0f, t3);
    self->mUnkB0 = t7;
    Floats4f r0 = Fn_InitB70410((u8*)self + 0x2B0, 0x0);
    Floats4f r1 = Fn_InitB70410((u8*)self + 0x2E0, a1);
    Floats4f r2 = Fn_InitB70410((u8*)self + 0x310, a1);
    Floats4f r3 = Fn_InitB70410((u8*)self + 0x340, a1);
    Floats4f r4 = Fn_InitB70410((u8*)self + 0x370, a1);
    Floats4f r5 = Fn_InitB70410((u8*)self + 0x3A0, a1);
    Floats4f r6 = Fn_InitB70410((u8*)self + 0x3D0, a1);
    Floats4f r7 = Fn_InitB70410((u8*)self + 0x400, a1);
    Floats4f r8 = Fn_InitB70410((u8*)self + 0x430, a1);
    Floats4f r9 = Fn_InitB70410((u8*)self + 0x460, a1);
    Floats4f r10 = Fn_InitB70410((u8*)self + 0x490, a1);
    Floats4f r11 = Fn_InitB70410((u8*)self + 0x4C0, a1);
    Floats4f r12 = Fn_InitB70410((u8*)self + 0x4F0, a1);
    Floats4f r13 = Fn_InitB70410((u8*)self + 0x520, a1);
    Floats4f r14 = Fn_InitB70410((u8*)self + 0x550, a1);
    Floats4f r15 = Fn_InitB70410((u8*)self + 0x580, a1);
    Floats4f r16 = Fn_InitB70410((u8*)self + 0x5B0, a1);
    Floats4f r17 = Fn_InitB70410((u8*)self + 0x5E0, a1);
    Floats4f r18 = Fn_InitB70410((u8*)self + 0x610, a1);
    Floats4f r19 = Fn_InitB70410((u8*)self + 0x640, a1);
    Floats4f r20 = Fn_InitB70410((u8*)self + 0x670, a1);
    u64 v5 = self->mUnk768;
    At<void*>(loc8, 0x0) = G_71017BE538;
    Floats4f r21 = Fn_InitBCF230(a1, (loc8 + 0x0), (u8*)v5 + 0x10);
    At<void*>(loc8, 0x0) = G_71017BE560;
    Floats4f r22 = Fn_InitBCF230(a1, (loc8 + 0x0), (u8*)v5 + 0xB8);
    u32 v6 = (u32)At<u8>((void*)v5, 0x0);
    At<u8>((void*)v5, 0x1) = 0x0;
    if (v6 != 0) {
        f32 v7 = At<f32>((void*)v5, 0x8);  // cold
        At<u32>((void*)v5, 0x4) = 0x0;  // cold
        f32 t8 = v7 + f0;  // cold
        At<f32>((void*)v5, 0x8) = t8;  // cold
    } else {
        u32 v8 = At<u32>((void*)v5, 0x10);
        if (v8 != 0) {
            f32 v9 = At<f32>((void*)v5, 0x8);  // cold
            At<u32>((void*)v5, 0x4) = 0x0;  // cold
            f32 t9 = v9 + f0;  // cold
            At<f32>((void*)v5, 0x8) = t9;  // cold
        } else {
            u32 v10 = At<u32>((void*)v5, 0xB8);
            if (v10 != 0) {
                f32 v11 = At<f32>((void*)v5, 0x8);  // cold
                At<u32>((void*)v5, 0x4) = 0x0;  // cold
                f32 t10 = v11 + f0;  // cold
                At<f32>((void*)v5, 0x8) = t10;  // cold
            } else {
                f32 v12 = At<f32>((void*)v5, 0x4);
                At<u32>((void*)v5, 0x8) = 0x0;
                f32 t11 = v12 + f0;
                At<f32>((void*)v5, 0x4) = t11;
            }
        }
    }
    u64 v13 = self->mUnk770;
    u64 v14 = At<u64>((void*)v13, 0x38);
    if (!(v14 == 0)) {
        At<u64>((void*)v13, 0x18) = 0xFF7FFFFFFFFFFFFF;
        At<u64>((void*)v13, 0x24) = 0xFF7FFFFFFFFFFFFF;
        At<u64>((void*)v13, 0x2C) = 0xFF7FFFFFFFFFFFFF;
    }
    u64 v15 = self->mUnk780;
    f32 m7;
    f32 m8;
    f32 m9;
    if (v15 == 0) {
        m7 = r22.f1;
        m8 = r22.f2;
        m9 = r22.f3;
    } else {
        Floats4f r23 = Fn_7100194C20(v15, a1);
        m7 = r23.f1;
        m8 = r23.f2;
        m9 = r23.f3;
    }
    u64 v16 = self->mUnk828;
    f32 m13;
    f32 m14;
    f32 m15;
    if (v16 == 0) {
        m13 = m7;
        m14 = m8;
        m15 = m9;
    } else {
        Floats4f r24 = Fn_Init30B874(v16, a1, f0);
        m13 = r24.f1;
        m14 = r24.f2;
        m15 = r24.f3;
    }
    u64 v17 = self->mUnk798;
    if (v17 == 0) {
        return v17;  // cold
    } else {
        return Fn_710012D140(v17, a1, f0);
    }
}
