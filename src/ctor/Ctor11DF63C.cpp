// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BED60[] __asm__("g_71013BED60") __attribute__((aligned(8)));
extern u8 G_71013BEF68[] __asm__("g_71013BEF68") __attribute__((aligned(8)));
extern u8 Vtable_71017BE538[] __asm__("g_71017BE538");
extern u8 Vtable_71017BE560[] __asm__("g_71017BE560");
u64 Fn_710012D140(u64, u64, f32) __asm__("Fn_710012D140");
Floats4f Fn_7100194C20(u64, u64) __asm__("Fn_7100194C20");
Floats4f Init30B874(u64, u64, f32) __asm__("_Z10Init30B874P9Obj30B874Phf");
Floats4f InitB70410(void*, u64) __asm__("_Z10InitB70410P9ObjB70410f");
Floats4f InitBCF230(u64, void*, void*) __asm__("_Z10InitBCF230P9ObjBCF230PhS1_mmmmmffffffff");

struct Obj11DF63C {
    u8 mPad00[0xA0];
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
    f32 v1 = At<f32>(G_71013BEF68, 0);
    f32 v2 = At<f32>(G_71013BED60, 0);
    f32 t0 = self->mUnkA0 + f0;
    f32 t1 = t0 + v1;
    f32 v3 = At<f32>(kPushStep, 0);
    f32 t2 = (!(t0 >= v2)) ? t0 : t1;
    f32 v4 = self->mUnkB0;
    self->mUnkA0 = t2;
    f32 t3 = v4 + f0;
    f32 t4 = t3 * v3;
    f32 t5 = __builtin_bit_cast(f32, (u32)(t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4));
    self->mUnkB0 = __builtin_elementwise_fma((f32)__builtin_bit_cast(s32, t5), -100.0f, t3);
    Floats4f r0 = InitB70410((u8*)self + 0x2B0, 0);
    Floats4f r1 = InitB70410((u8*)self + 0x2E0, a1);
    Floats4f r2 = InitB70410((u8*)self + 0x310, a1);
    Floats4f r3 = InitB70410((u8*)self + 0x340, a1);
    Floats4f r4 = InitB70410((u8*)self + 0x370, a1);
    Floats4f r5 = InitB70410((u8*)self + 0x3A0, a1);
    Floats4f r6 = InitB70410((u8*)self + 0x3D0, a1);
    Floats4f r7 = InitB70410((u8*)self + 0x400, a1);
    Floats4f r8 = InitB70410((u8*)self + 0x430, a1);
    Floats4f r9 = InitB70410((u8*)self + 0x460, a1);
    Floats4f r10 = InitB70410((u8*)self + 0x490, a1);
    Floats4f r11 = InitB70410((u8*)self + 0x4C0, a1);
    Floats4f r12 = InitB70410((u8*)self + 0x4F0, a1);
    Floats4f r13 = InitB70410((u8*)self + 0x520, a1);
    Floats4f r14 = InitB70410((u8*)self + 0x550, a1);
    Floats4f r15 = InitB70410((u8*)self + 0x580, a1);
    Floats4f r16 = InitB70410((u8*)self + 0x5B0, a1);
    Floats4f r17 = InitB70410((u8*)self + 0x5E0, a1);
    Floats4f r18 = InitB70410((u8*)self + 0x610, a1);
    Floats4f r19 = InitB70410((u8*)self + 0x640, a1);
    Floats4f r20 = InitB70410((u8*)self + 0x670, a1);
    u8* v5 = (u8*)self->mUnk768;
    At<void*>(loc8, 0) = Vtable_71017BE538;
    Floats4f r21 = InitBCF230(a1, loc8, v5 + 0x10);
    At<void*>(loc8, 0) = Vtable_71017BE560;
    Floats4f r22 = InitBCF230(a1, loc8, v5 + 0xB8);
    u32 v6 = At<u8>(v5, 0);
    At<u8>(v5, 0x1) = 0;
    if (v6 != 0) {
        f32 v7 = At<f32>(v5, 0x8);  // cold
        At<u32>(v5, 0x4) = 0;  // cold
        At<f32>(v5, 0x8) = v7 + f0;  // cold
    } else {
        if (At<u32>(v5, 0x10) != 0) {
            f32 v9 = At<f32>(v5, 0x8);  // cold
            At<u32>(v5, 0x4) = 0;  // cold
            At<f32>(v5, 0x8) = v9 + f0;  // cold
        } else {
            if (At<u32>(v5, 0xB8) != 0) {
                f32 v11 = At<f32>(v5, 0x8);  // cold
                At<u32>(v5, 0x4) = 0;  // cold
                At<f32>(v5, 0x8) = v11 + f0;  // cold
            } else {
                f32 v12 = At<f32>(v5, 0x4);
                At<u32>(v5, 0x8) = 0;
                At<f32>(v5, 0x4) = v12 + f0;
            }
        }
    }
    u8* v13 = (u8*)self->mUnk770;
    if (At<u64>(v13, 0x38) != 0) {
        At<u64>(v13, 0x18) = 0xFF7FFFFFFFFFFFFF;
        At<u64>(v13, 0x24) = 0xFF7FFFFFFFFFFFFF;
        At<u64>(v13, 0x2C) = 0xFF7FFFFFFFFFFFFF;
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
        Floats4f r24 = Init30B874(v16, a1, f0);
        m13 = r24.f1;
        m14 = r24.f2;
        m15 = r24.f3;
    }
    u64 v17 = self->mUnk798;
    if (v17 == 0) {
        return v17;  // cold
    }
    return Fn_710012D140(v17, a1, f0);
}
