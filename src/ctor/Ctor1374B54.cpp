// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats4f Fn_7100650920(void*) __asm__("Fn_7100650920");
void Fn_7100650A3C(void*, void*, void*) __asm__("Fn_7100650A3C");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
void Fn_71011EEDCC(void*, f32) __asm__("Fn_71011EEDCC");
void Fn_71011EF70C(void*) __asm__("Fn_71011EF70C");
Floats3f Fn_71013750BC(void*, void*, void*, void*, void*, f32, f32) __asm__("Fn_71013750BC");
f32 Fn_71013753F0(void*, void*, f32, f32) __asm__("Fn_71013753F0");
void Fn_7101375530(void*, f32, f32) __asm__("Fn_7101375530");
u64 Fn_CastEntity64F548(u64) __asm__("_Z16CastEntity64F548P10EntityBase");
f32 Fn_EvaluateCurveAt(void*, u32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindKind7AA90231(u64, u32) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_FloatArrays6ADB90_Fill(void*, f32) __asm__("_ZN17FloatArrays6ADB904FillEf");
Floats4f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats4f Fn_QuatFromAxisAngle(void*, void*) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj1374B54 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    f32 mUnk30;  // 0x30
    u8 mPad34[0x24C];
    f32 mUnk280;  // 0x280
    f32 mUnk284;  // 0x284
    f32 mUnk288;  // 0x288
    u8 mPad28C[0x4];
    f32 mUnk290;  // 0x290
    f32 mUnk294;  // 0x294
    f32 mUnk298;  // 0x298
    u8 mPad29C[0x4];
    f32 mUnk2A0;  // 0x2A0
    f32 mUnk2A4;  // 0x2A4
    f32 mUnk2A8;  // 0x2A8
    u8 mPad2AC[0x4];
    u32 mUnk2B0;  // 0x2B0
    f32 mUnk2B4;  // 0x2B4
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x48];
    f32 mUnk304;  // 0x304
    f32 mUnk308;  // 0x308
    f32 mUnk30C;  // 0x30C
    f32 mUnk310;  // 0x310
    f32 mUnk314;  // 0x314
    f32 mUnk318;  // 0x318
    f32 mUnk31C;  // 0x31C
    u8 mPad320[0xC8];
    f32 mUnk3E8;  // 0x3E8
    u8 mPad3EC[0x10];
    f32 mUnk3FC;  // 0x3FC
    u8 mPad400[0x28];
    u8 mUnk428;  // 0x428
    u8 mPad429[0x19F];
    f32 mUnk5C8;  // 0x5C8
    f32 mUnk5CC;  // 0x5CC
    f32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x40];
    f32 mUnk614;  // 0x614
    u8 mPad618[0x23C];
    u32 mUnk854;  // 0x854
};

void Fn_7101374B54(Obj1374B54* self, u64 a1, u8* a2) __asm__("Fn_7101374B54");

// 0x7101374B54
void Fn_7101374B54(Obj1374B54* self, u64 a1, u8* a2) {
    alignas(4) u8 loc74[0xC];
    alignas(4) u8 loc44[0x30];
    alignas(8) u8 loc38[0xC];
    alignas(4) u8 loc2C[0xC];
    alignas(4) u8 loc1C[0x10];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 v0 = At<u32>(a2, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    void* m29;
    if (r0 == 0) {
        m29 = self;
    } else {
        u64 r1 = Fn_CastEntity64F548(r0);
        void* m14;
        if (r1 == 0) {
            m14 = self;
        } else {
            u64 v1 = At<u64>((void*)r0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0xA8);
            u64 r2 = ((u64 (*)(u64, u64))v2)(r0, a1);
            Fn_memcpy((loc44 + 0x0), r2, 0x30);
            f32 v3 = At<f32>(loc44, 0x8);
            f32 v4 = At<f32>(loc44, 0x18);
            f32 t0 = __builtin_elementwise_fma(v3, 0.0f, v4);
            f32 v5 = At<f32>(loc44, 0x28);
            f32 t1 = __builtin_elementwise_fma(v5, 0.0f, t0);
            f32 t2 = __builtin_fabsf(t1);
            f32 t3 = t2 + -1.0f;
            f32 v6 = At<f32>(G_71013BEEAC, 0);
            f32 t4 = __builtin_fabsf(t3);
            if (!(t4 < v6)) {
                At<f32>(loc1C, 0x0) = v3;
                At<u32>(loc1C, 0x4) = 0x0;
                At<f32>(loc1C, 0x8) = v5;
            } else {
                f32 v7 = At<f32>(loc44, 0x4);
                f32 m0;
                if (!(t1 > 0.0f)) {
                    f32 v8 = At<f32>(loc44, 0x24);
                    At<f32>(loc1C, 0x0) = v7;
                    m0 = v8;
                } else {
                    f32 t5 = -(v7);
                    f32 v9 = At<f32>(loc44, 0x24);
                    At<f32>(loc1C, 0x0) = t5;
                    f32 t6 = -(v9);
                    m0 = t6;
                }
                At<u32>(loc1C, 0x4) = 0x0;
                At<f32>(loc1C, 0x8) = m0;
            }
            Floats3f r4 = Fn_SafeNormalized((loc1C + 0x0));
            At<f32>(loc74, 0x0) = r4.f0;
            At<f32>(loc74, 0x4) = r4.f1;
            At<f32>(loc74, 0x8) = r4.f2;
            Floats4f r5 = Fn_NormalizedSafe((loc1C + 0x0), (loc74 + 0x0));
            f32 r6 = Fn_710069F440((loc1C + 0x0));
            self->mUnk2B4 = r6;
            f32 v10 = At<f32>(loc44, 0xC);
            f32 v11 = At<f32>(loc44, 0x1C);
            self->mUnk304 = v10;
            self->mUnk310 = v10;
            f32 t7 = v4 * -0.0f;
            f32 v12 = At<f32>(loc44, 0x2C);
            self->mUnk308 = v11;
            self->mUnk314 = v11;
            f32 t8 = v5 * -0.0f;
            self->mUnk30C = v12;
            f32 t9 = v5 + t7;
            self->mUnk318 = v12;
            f32 t10 = __builtin_elementwise_fma(v3, 0.0f, t8);
            f32 t11 = __builtin_elementwise_fma(v4, 0.0f, -(v3));
            At<f32>(loc1C, 0x0) = t9;
            At<f32>(loc1C, 0x4) = t10;
            At<f32>(loc1C, 0x8) = t11;
            Floats3f r7 = Fn_SafeNormalized((loc1C + 0x0));
            At<f32>(loc38, 0x0) = r7.f0;
            At<f32>(loc38, 0x4) = r7.f1;
            f32 t12 = __builtin_elementwise_fma(r7.f1, 0.0f, -(r7.f2));
            f32 t13 = r7.f1 * -0.0f;
            At<f32>(loc38, 0x8) = r7.f2;
            f32 t14 = r7.f0 * -0.0f;
            f32 t15 = __builtin_elementwise_fma(r7.f2, 0.0f, t14);
            f32 t16 = r7.f0 + t13;
            At<f32>(loc1C, 0x0) = t12;
            At<f32>(loc1C, 0x4) = t15;
            At<f32>(loc1C, 0x8) = t16;
            Floats3f r8 = Fn_SafeNormalized((loc1C + 0x0));
            At<f32>(loc2C, 0x0) = r8.f0;
            At<f32>(loc2C, 0x4) = r8.f1;
            At<f32>(loc2C, 0x8) = r8.f2;
            Fn_NormalizedSafe((loc74 + 0x0), (loc38 + 0x0));
            At<u32>(loc10, 0x0) = 0x3DFA35DD;
            Floats4f r10 = Fn_QuatFromAxisAngle((loc74 + 0x0), (loc10 + 0x0));
            At<f32>(loc1C, 0x0) = r10.f0;
            At<f32>(loc1C, 0x4) = r10.f1;
            At<f32>(loc1C, 0x8) = r10.f2;
            At<f32>(loc1C, 0xC) = r10.f3;
            Floats3f r11 = Fn_QuatRotate((loc1C + 0x0), (loc2C + 0x0));
            At<f32>(loc74, 0x0) = r11.f0;
            At<f32>(loc74, 0x4) = r11.f1;
            At<f32>(loc74, 0x8) = r11.f2;
            Floats3f r12 = Fn_SafeNormalized((loc74 + 0x0));
            f32 v13 = At<f32>(loc38, 0x0);
            f32 v14 = At<f32>(loc38, 0x4);
            f32 v15 = At<f32>(loc38, 0x8);
            f32 t17 = -(v14 * r12.f2);
            f32 t18 = __builtin_elementwise_fma(r12.f1, v15, t17);
            f32 t19 = -(v15 * r12.f0);
            f32 t20 = __builtin_elementwise_fma(r12.f2, v13, t19);
            f32 t21 = -(v13 * r12.f1);
            f32 t22 = __builtin_elementwise_fma(r12.f0, v14, t21);
            At<f32>(loc74, 0x0) = t18;
            At<f32>(loc74, 0x4) = t20;
            At<f32>(loc74, 0x8) = t22;
            Floats3f r13 = Fn_SafeNormalized((loc74 + 0x0));
            f32 v16 = At<f32>(loc38, 0x0);
            f32 v17 = At<f32>(loc38, 0x4);
            self->mUnk288 = r12.f0;
            self->mUnk298 = r12.f1;
            self->mUnk2A8 = r12.f2;
            self->mUnk284 = r13.f0;
            self->mUnk294 = r13.f1;
            self->mUnk2A4 = r13.f2;
            At<f32>(loc10, 0x0) = r12.f0;
            At<f32>(loc10, 0x4) = r12.f1;
            self->mUnk290 = v17;
            At<f32>(loc10, 0x8) = r12.f2;
            self->mUnk280 = v16;
            f32 v18 = At<f32>(loc38, 0x8);
            self->mUnk2A0 = v18;
            Fn_NormalizedSafe((loc74 + 0x0), (loc10 + 0x0));
            Fn_7100650A3C((u8*)self + 0x28, (loc74 + 0x0), (loc44 + 0x0));
            Floats4f r16 = Fn_7100650920((u8*)self + 0x28);
            f32 v19 = self->mUnk30;
            f32 v20 = At<f32>(G_71013BE4D4, 0);
            self->mUnk614 = v19;
            f32 t23 = v19 * v20;
            Fn_71011EF70C((u8*)self + 0x5D4);
            u64 v21 = At<u64>((void*)r1, 0x20);
            u64 v22 = At<u64>((void*)v21, 0x38);
            Floats3f r18 = Fn_71013750BC(self, (u8*)r1 + 0x518, (loc10 + 0x0), (loc44 + 0x0), (u8*)v22 + 0x3C, 0.0f, 0.0f);
            self->mUnk5C8 = r18.f0;
            f32 v23 = self->mUnk30;
            self->mUnk5CC = r18.f1;
            self->mUnk5D0 = r18.f2;
            At<f32>(locC, 0x0) = v23;
            Floats4f r19 = Fn_NormalizedSafe((loc74 + 0x0), (u8*)self + 0x5C8);
            f32 r20 = Fn_710069F440((loc74 + 0x0));
            At<f32>(loc8, 0x0) = r20;
            f32 r21 = Fn_71013753F0((locC + 0x0), (loc8 + 0x0), 0.0f, 0.0f);
            self->mUnk2B8 = r21;
            f32 v24 = At<f32>(loc44, 0x8);
            f32 v25 = At<f32>(loc44, 0x28);
            At<u32>(loc74, 0x4) = 0x0;
            At<f32>(loc74, 0x0) = v24;
            At<f32>(loc74, 0x8) = v25;
            Floats3f r22 = Fn_SafeNormalized((loc74 + 0x0));
            f32 v26 = self->mUnk288;
            At<u32>(loc74, 0x4) = 0x0;
            At<f32>(loc74, 0x0) = v26;
            f32 v27 = self->mUnk2A8;
            At<f32>(loc74, 0x8) = v27;
            Floats3f r23 = Fn_SafeNormalized((loc74 + 0x0));
            [[gnu::nodebug]] f32 t24 = r22.f1 * r23.f1;
            f32 t25 = __builtin_elementwise_fma(r22.f0, r23.f0, t24);
            u64 v28 = self->mUnk10;
            f32 t26 = __builtin_elementwise_fma(r22.f2, r23.f2, t25);
            f32 r24 = Fn_EvaluateCurveAt((u8*)v28 + 0x48, 0x0, 0.0f);
            Fn_FloatArrays6ADB90_Fill((u8*)self + 0x328, r24);
            Fn_7101375530(self, t26, 0.0f);
            f32 v29 = self->mUnk31C;
            self->mUnk428 = 0x0;
            self->mUnk2B0 = 0x0;
            At<u64>(self, 0x42C) = 0x0;
            self->mUnk3E8 = v29;
            self->mUnk3FC = v29;
            u64 v30 = At<u64>((void*)r0, 0x20);
            u64 v31 = At<u64>((void*)v30, 0x38);
            u64 v32 = At<u64>((void*)v31, 0x3C);
            u32 v33 = At<u32>((void*)v31, 0x44);
            self->mUnk854 = v33;
            At<u64>(self, 0x84C) = v32;
            m14 = self;
        }
        m29 = m14;
    }
    At<u32>((void*)m29, 0x2BC) = 0x0;
    At<u64>((void*)m29, 0x2C0) = 0x427A000000000000;
    At<u64>((void*)m29, 0x2C8) = 0x0;
    At<u32>((void*)m29, 0x2D0) = 0x0;
    Fn_memcpy((u8*)m29 + 0x2D4, (u64)(u64)G_71013C0168, 0x30);
    At<u64>((void*)m29, 0x31C) = 0x0;
    At<u32>((void*)m29, 0x3EC) = 0x3F800000;
    At<u16>((void*)m29, 0x429) = 0x100;
    Fn_71011EEDCC((u8*)m29 + 0x438, 0.0f);
    Fn_71011EEDCC((u8*)m29 + 0x470, 0.0f);
    Fn_71011EF70C((u8*)m29 + 0x4A8);
    At<u32>((void*)m29, 0x618) = 0x0;
    At<u8>((void*)m29, 0x61C) = 0x0;
    At<u64>((void*)m29, 0x5B8) = 0x0;
    At<u64>((void*)m29, 0x5C0) = 0x0;
    At<u64>((void*)m29, 0x830) = 0x0;
    At<u64>((void*)m29, 0x838) = 0x0;
    At<u64>((void*)m29, 0x840) = 0x0;
    At<u32>((void*)m29, 0x848) = 0x3F800000;
    At<u64>((void*)m29, 0x858) = 0x0;
    At<u32>((void*)m29, 0x860) = 0x0;
}
