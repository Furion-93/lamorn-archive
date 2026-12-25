// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
Floats3f Fn_71001B9480(void*, u64) __asm__("Fn_71001B9480");
f32 Fn_Acos739C60(f32, f32) __asm__("_Z10Acos739C60f");
u64 Fn_HandleOwnerData4D3818(u64, void*) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Floats3f Fn_ParamEntityPos2AD430(u64, void*) __asm__("_Z20ParamEntityPos2AD430PK8ParamSetP11EntityWorld");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
u64 Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
Floats4f Fn_RotationX6AB2E8(void*, f32, f32) __asm__("_Z15RotationX6AB2E8PKf");
Floats2f Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj1B9BA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u8 mUnk148;  // 0x148
    u8 mPad149[0x36F];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0xAC];
    u8 mUnk568;  // 0x568
    u8 mPad569[0x7B];
    f32 mUnk5E4;  // 0x5E4
    f32 mUnk5E8;  // 0x5E8
    f32 mUnk5EC;  // 0x5EC
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0xF];
    f32 mUnk600;  // 0x600
    u8 mPad604[0xC];
    f32 mUnk610;  // 0x610
    u8 mPad614[0xC];
    f32 mUnk620;  // 0x620
};

u64 Init1B9BA4(Obj1B9BA4* self, u8* a1, u8* a2);

// 0x71001B9BA4
u64 Init1B9BA4(Obj1B9BA4* self, u8* a1, u8* a2) {
    alignas(4) u8 loc2C[0xD4];
    alignas(4) u8 loc1C[0x10];
    alignas(4) u8 locC[0x10];
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x1C4);
    f32 v2 = At<f32>((void*)v0, 0x1C0);
    f32 v3 = At<f32>((void*)v0, 0x1C8);
    u32 v4 = (u32)self->mUnk5F0;
    f32 m101;
    f32 m105;
    f32 m104;
    if (v4 == 0) {
        u32 v5 = (u32)self->mUnk568;  // cold
        f32 m92;  // cold
        f32 m96;  // cold
        f32 m95;  // cold
        if ((v1 > 0.0f) ? v5 == 0x0u : 1) {  // cold
            m92 = 0.0f;  // cold
            m96 = 0.0f;  // cold
            m95 = 0.0f;  // cold
        } else {
            u32 v6 = (u32)self->mUnk148;  // cold
            f32 m83;  // cold
            f32 m87;  // cold
            f32 m86;  // cold
            if (((v6 >> 2) & 1) != 0) {  // cold
                m83 = 0.0f;  // cold
                m87 = 0.0f;  // cold
                m86 = 0.0f;  // cold
            } else {
                u32 v7 = self->mUnk4B8;  // cold
                f32 m74;  // cold
                f32 m78;  // cold
                f32 m77;  // cold
                f32 m65;  // cold
                f32 m69;  // cold
                f32 m68;  // cold
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
                if (!ent0) {
                    m65 = 0.0f;  // cold
                    m69 = 0.0f;  // cold
                    m68 = 0.0f;  // cold
                } else {
                    f32 m56;
                    f32 m60;
                    f32 m59;
                    f32 m47;
                    f32 m51;
                    f32 m50;
                    u64 v8 = (u64)ent0;
                    u64 v11 = At<u64>((void*)v8, 0x20);  // cold
                    f32 m38;  // cold
                    f32 m42;  // cold
                    f32 m41;  // cold
                    if (v11 == 0) {  // cold
                        m38 = 0.0f;  // cold
                        m42 = 0.0f;  // cold
                        m41 = 0.0f;  // cold
                    } else {
                        u32 v12 = (u32)At<u16>((void*)v11, 0x8C);
                        f32 m2;
                        f32 m6;
                        f32 m5;
                        if (((v12 >> 7) & 1) != 0) {
                            Floats3f r0 = Fn_ParamEntityPos2AD430(v11, a1);  // cold
                            At<f32>(loc2C, 0x10) = r0.f0;  // cold
                            At<u32>(loc2C, 0x14) = 0x0;  // cold
                            At<f32>(loc2C, 0x18) = r0.f2;  // cold
                            Floats3f r1 = Fn_SafeNormalized((loc2C + 0x10));  // cold
                            m2 = r1.f0;  // cold
                            m6 = r1.f1;  // cold
                            m5 = r1.f2;  // cold
                        } else {
                            m2 = 0.0f;  // cold
                            m6 = 0.0f;  // cold
                            m5 = 0.0f;  // cold
                        }
                        f32 t4 = __builtin_fabsf(m2);
                        f32 v13 = At<f32>(G_71013BEE0C, 0);
                        f32 m29;
                        f32 m33;
                        f32 m32;
                        if (!(t4 < v13)) {
                            m29 = m2;  // cold
                            m33 = m6;  // cold
                            m32 = m5;  // cold
                        } else {
                            f32 t5 = __builtin_fabsf(m6);  // cold
                            f32 m20;  // cold
                            f32 m24;  // cold
                            f32 m23;  // cold
                            if (!(t5 < v13)) {  // cold
                                m20 = m2;  // cold
                                m24 = m6;  // cold
                                m23 = m5;  // cold
                            } else {
                                f32 t6 = __builtin_fabsf(m5);  // cold
                                f32 m11;  // cold
                                f32 m15;  // cold
                                f32 m14;  // cold
                                if (!(t6 < v13)) {  // cold
                                    m11 = m2;  // cold
                                    m15 = m6;  // cold
                                    m14 = m5;  // cold
                                } else {
                                    Floats3f r2 = Fn_71001B9480(a1, v11);  // cold
                                    At<f32>(loc2C, 0x10) = r2.f0;  // cold
                                    At<u32>(loc2C, 0x14) = 0x0;  // cold
                                    At<f32>(loc2C, 0x18) = r2.f2;  // cold
                                    Floats3f r3 = Fn_SafeNormalized((loc2C + 0x10));  // cold
                                    m11 = r3.f0;  // cold
                                    m15 = r3.f1;  // cold
                                    m14 = r3.f2;  // cold
                                }
                                m20 = m11;  // cold
                                m24 = m15;  // cold
                                m23 = m14;  // cold
                            }
                            m29 = m20;  // cold
                            m33 = m24;  // cold
                            m32 = m23;  // cold
                        }
                        m38 = m29;
                        m42 = m33;
                        m41 = m32;
                    }
                    m47 = m38;  // cold
                    m51 = m42;  // cold
                    m50 = m41;  // cold
                    m56 = m47;  // cold
                    m60 = m51;  // cold
                    m59 = m50;  // cold
                    m65 = m56;  // cold
                    m69 = m60;  // cold
                    m68 = m59;  // cold
                }
                m74 = m65;  // cold
                m78 = m69;  // cold
                m77 = m68;  // cold
                m83 = m74;  // cold
                m87 = m78;  // cold
                m86 = m77;  // cold
            }
            m92 = m83;  // cold
            m96 = m87;  // cold
            m95 = m86;  // cold
        }
        m101 = m92;  // cold
        m105 = m96;  // cold
        m104 = m95;  // cold
    } else {
        f32 v14 = self->mUnk5E4;
        f32 v15 = self->mUnk5E8;
        f32 v16 = self->mUnk5EC;
        m101 = v14;
        m105 = v15;
        m104 = v16;
    }
    f32 v17 = At<f32>(a2, 0xC);
    f32 v18 = At<f32>(a2, 0x1C);
    f32 v19 = self->mUnk600;
    f32 t7 = v17 - v19;
    f32 v20 = self->mUnk610;
    f32 v21 = At<f32>(a2, 0x2C);
    f32 v22 = self->mUnk620;
    f32 t8 = v18 - v20;
    At<f32>(loc2C, 0x10) = t7;
    At<f32>(loc2C, 0x14) = t8;
    f32 t9 = v21 - v22;
    At<f32>(loc2C, 0x18) = t9;
    Floats3f r4 = Fn_SafeNormalized((loc2C + 0x10));
    f32 t10 = v1 * m101;
    u64 t11 = (u64)(a1) + 0x6F0298ull;
    u64 v23 = At<u64>((void*)t11, 0x0);
    f32 t12 = v1 * m105;
    f32 t13 = v1 * m104;
    f32 t14 = v2 * r4.f0;
    f32 t15 = v2 * r4.f1;
    f32 t16 = v2 * r4.f2;
    u64 r5 = Fn_HandleOwnerData4D3818(v23, a1);
    f32 v24 = At<f32>((void*)r5, 0x8);
    At<u32>(loc2C, 0x14) = 0x0;
    At<f32>(loc2C, 0x10) = v24;
    f32 v25 = At<f32>((void*)r5, 0x28);
    At<f32>(loc2C, 0x18) = v25;
    Floats3f r6 = Fn_SafeNormalized((loc2C + 0x10));
    f32 t17 = t10 + t14;
    f32 t18 = t12 + t15;
    f32 t19 = v3 * r6.f0;
    f32 t20 = v3 * r6.f1;
    f32 t21 = t13 + t16;
    f32 t22 = v3 * r6.f2;
    f32 t23 = t17 + t19;
    f32 t24 = t18 + t20;
    At<f32>(loc2C, 0x58) = t23;
    At<f32>(loc2C, 0x5C) = t24;
    f32 t25 = t21 + t22;
    At<f32>(loc2C, 0x60) = t25;
    Floats2f r7 = Fn_SafeNormalize80E530((loc2C + 0x58));
    u64 v26 = self->mUnk30;
    u32 v27 = (u32)At<u8>((void*)v26, 0x1DC);
    u64 m117;
    if (v27 == 0) {
        f32 v28 = At<f32>(loc2C, 0x58);  // cold
        At<u32>(loc2C, 0x14) = 0x0;  // cold
        f32 v29 = At<f32>(loc2C, 0x60);  // cold
        At<f32>(loc2C, 0x10) = v28;  // cold
        At<f32>(loc2C, 0x18) = v29;  // cold
        u64 r8 = ((u64 (*)(void*))Fn_SafeNormalized)((loc2C + 0x10));  // cold
        m117 = r8;  // cold
    } else {
        f32 v30 = At<f32>(loc2C, 0x5C);
        f32 r9 = Fn_Acos739C60(v30, r7.f1);
        u64 v31 = self->mUnk20;
        f32 v32 = At<f32>(G_71013BE9B0, 0);
        f32 t26 = v32 - r9;
        u64 v33 = self->mUnk30;
        u64 v34 = At<u64>((void*)v31, 0x90);
        f32 v35 = At<f32>((void*)v33, 0x40);
        f32 v36 = At<f32>((void*)v33, 0x44);
        f32 v37 = At<f32>((void*)v33, 0x38);
        f32 v38 = At<f32>((void*)v33, 0x3C);
        f32 r10 = Fn_RandomRangeF(v34, v35, v36);
        f32 v39 = At<f32>(G_71013BE4D4, 0);
        f32 t27 = t26 * v39;
        f32 t28 = t27 + r10;
        f32 t29 = v37 - t28;
        f32 v40 = At<f32>(loc2C, 0x5C);
        f32 t30 = (t29 >= 0.0f) ? v37 : t28;
        f32 t31 = v40 + -1.0f;
        f32 t32 = t30 - v38;
        f32 t33 = __builtin_fabsf(t31);
        f32 v41 = At<f32>(G_71013BEB4C, 0);
        f32 t34 = (t32 >= 0.0f) ? v38 : t30;
        f32 t35 = t34 * v41;
        At<f32>(loc2C, 0x70) = t35;
        f32 v42 = At<f32>(G_71013BEEAC, 0);
        if (t33 < v42) {
            f32 v43 = At<f32>(a2, 0x8);  // cold
            At<u32>(loc2C, 0x14) = 0x0;  // cold
            At<f32>(loc2C, 0x10) = v43;  // cold
            f32 v44 = At<f32>(a2, 0x28);  // cold
            At<f32>(loc2C, 0x18) = v44;  // cold
        } else {
            f32 v45 = At<f32>(loc2C, 0x58);
            At<u32>(loc2C, 0x14) = 0x0;
            At<f32>(loc2C, 0x10) = v45;
            f32 v46 = At<f32>(loc2C, 0x60);
            At<f32>(loc2C, 0x18) = v46;
        }
        Floats3f r11 = Fn_SafeNormalized((loc2C + 0x10));
        At<f32>(loc2C, 0x4C) = r11.f0;
        At<f32>(loc2C, 0x50) = r11.f1;
        At<f32>(loc2C, 0x54) = r11.f2;
        f32 t36 = r11.f1 * -0.0f;
        f32 t37 = r11.f2 * -0.0f;
        f32 t38 = __builtin_elementwise_fma(r11.f0, 0.0f, t37);
        f32 t39 = __builtin_elementwise_fma(r11.f1, 0.0f, -(r11.f0));
        f32 t40 = r11.f2 + t36;
        At<f32>(loc2C, 0x40) = t40;
        At<f32>(loc2C, 0x44) = t38;
        At<f32>(loc2C, 0x48) = t39;
        new ((loc2C + 0x10)) Result(Fn_MatrixFromColumns650EBC((loc2C + 0x40), (G_71013BFA7C + 0xC), (loc2C + 0x4C), G_71013BFA7C));
        Floats4f r13 = Fn_RotationToQuat((loc2C + 0x10));
        At<f32>(loc1C, 0x0) = r13.f0;
        At<f32>(loc1C, 0x4) = r13.f1;
        At<f32>(loc1C, 0x8) = r13.f2;
        At<f32>(loc1C, 0xC) = r13.f3;
        Floats4f r14 = Fn_RotationX6AB2E8((loc2C + 0x70), r13.f0, r13.f1);
        At<f32>(locC, 0x0) = r14.f0;
        At<f32>(locC, 0x4) = r14.f1;
        At<f32>(locC, 0x8) = r14.f2;
        At<f32>(locC, 0xC) = r14.f3;
        Floats4f r15 = Fn_QuatMul((loc1C + 0x0), (locC + 0x0));
        At<f32>(loc2C, 0x0) = r15.f0;
        At<f32>(loc2C, 0x4) = r15.f1;
        At<f32>(loc2C, 0x8) = r15.f2;
        At<f32>(loc2C, 0xC) = r15.f3;
        u64 r16 = Fn_QuatRotate((loc2C + 0x0), G_71013BFD50);
        m117 = r16;
    }
    return m117;
}
