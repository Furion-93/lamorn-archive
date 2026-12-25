// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71011146B4[] __asm__("g_71011146B4");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_710016E2D0(u64, void*, u64, void*, void*, f32) __asm__("Fn_710016E2D0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
Floats3f Fn_710040FE90(void*, u64, f32) __asm__("Fn_710040FE90");
Floats4f Fn_710041D02C(void*, f32, f32) __asm__("Fn_710041D02C");
void Fn_71004E9BD4(u64, void*, u32) __asm__("Fn_71004E9BD4");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
void Fn_71007FFAD4(u64, void*, u32) __asm__("Fn_71007FFAD4");
void Fn_7100932DD0(u64, void*, u32, u32) __asm__("Fn_7100932DD0");
void Fn_7100A785C4(u64) __asm__("Fn_7100A785C4");
u64 Fn_7100A785CC(u64) __asm__("Fn_7100A785CC");
u64 Fn_7100B41220(u64) __asm__("Fn_7100B41220");
void Fn_7100F4F864(u64, u32) __asm__("Fn_7100F4F864");
void Fn_71011129A0(void*, void*, void*, f32) __asm__("Fn_71011129A0");
void Fn_7101114730(void*, void*) __asm__("Fn_7101114730");
f32 Fn_71011147D4(void*, void*, void*, f32, f32, f32) __asm__("Fn_71011147D4");
f32 Fn_Acos739C60(f32, f32) __asm__("_Z10Acos739C60f");
f32 Fn_AngleBetween(u64, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CallPtrDelegate(void*) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 Fn_CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
void Fn_Init62DEAC(void*, void*, u32) __asm__("_Z10Init62DEACP9Obj62DEACPhj");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
Floats2f Fn_QuatAxis8ECE60(void*) __asm__("_Z14QuatAxis8ECE60PK10Quat8ECE60");
Floats3f Fn_QuatAxisZ7AA5E4(u64) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");
Floats4f Fn_QuatMul(u64, u64) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats2f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_RotationX6AB2E8(void*, f32, f32) __asm__("_Z15RotationX6AB2E8PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_StateMachine582DA0_SetState(u64, void*, void*) __asm__("_ZN18StateMachine582DA08SetStateEPvPK13StateId582DA0");

struct Obj1112360 {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
};

void Init1112360(Obj1112360* self, u8* a1, u8* a2, f32 f0);

// 0x7101112360
void Init1112360(Obj1112360* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 loc24[0x10];
    alignas(4) u8 loc34[0xC];
    alignas(16) u8 loc40[0xC0];
    u64 t0 = (u64)((u64)(u64)self + 0x3130ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    void* m17;
    void* m18;
    if (v0 == 0xFEu) {
        m17 = a1;
        m18 = self;
    } else {
        u32 v1 = self->mUnk1C;
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
        u64 r1 = Fn_CastEntity711B54(r0);
        if (!(r1 == 0)) {
            u32 v2 = (u32)At<u8>((void*)t0, 0x0);
            Fn_7100932DD0(r1, a1, (u64)v2, 0x0);
        }
        m17 = a1;
        m18 = self;
    }
    u64 v3 = At<u64>(a2, 0x0);
    Floats3f r3 = Fn_710040FE90(m17, v3, f0);
    f32 v4 = At<f32>((void*)m18, 0x30CC);
    f32 v5 = At<f32>((void*)m18, 0x30D0);
    [[gnu::nodebug]] f32 t1 = v5 * r3.f1;
    f32 v6 = At<f32>((void*)m18, 0x30D4);
    f32 t2 = __builtin_elementwise_fma(v4, r3.f0, t1);
    u32 v7 = At<u32>((void*)m18, 0x3134);
    u32 t3 = (u32)((v7 != 0x2u) ? 1 : 0);
    u32 t4 = (u32)((v7 == 0x5u) ? 0x0u : t3);
    f32 t5 = __builtin_elementwise_fma(-(v6), r3.f2, -(t2));
    At<f32>((void*)m18, 0x30E4) = t5;
    if (v7 == 0x5u) {
        u64 v8 = At<u64>((void*)m18, 0x8);
        u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x150);
        if (!((u32)v9 == 0)) {
            u64 v10 = At<u64>((void*)v8, 0x158);
            u64 t6 = (u64)(v9 + (v9 << 2));
            u64 t7 = (u64)(t6 << 4);
            u64 l0 = (u64)((u64)v10 + 0x48);
            u64 l1 = t7;
            for (;;) {
                u32 v11 = At<u32>((void*)l0, 0x0);
                if (v11 == v7) {
                    u64 r4 = Fn_71001CFE90();
                    u32 v12 = At<u32>((void*)l0, -0x34);
                    u32 v13 = At<u32>((void*)r4, 0x0);
                    if (v12 == v13) {
                        break;
                    } else {
                        u32 v14 = At<u32>((void*)m18, 0x28);
                        u64 r5 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v14);
                        u64 r6 = Fn_71007C0AA8(r5);
                        Fn_StateMachine582DA0_SetState(r6, m17, (u8*)l0 - 0x34);
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x50ull);
                    if (l1 != 0x50ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x50);
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u32 v15 = At<u32>((void*)m18, 0x38);
        u64 r8 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v15);
        u64 r9 = Fn_7100A785CC(r8);
        Fn_7100A785C4(r9);
        u32 v16 = At<u32>((void*)m18, 0x24);
        u64 r11 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v16);
        u64 r12 = Fn_CastEntity61E1A4(r11);
        Fn_71004E9BD4(r12, m17, 0x0);
        u32 v17 = At<u32>((void*)m18, 0x24);
        u64 r14 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v17);
        u64 r15 = Fn_CastEntity61E1A4(r14);
        Fn_71007FFAD4(r15, m17, 0x5);
        u32 v18 = At<u32>((void*)m18, 0x3C);
        u64 r17 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v18);
        u64 r18 = Fn_7100B41220(r17);
        if (!(r18 == 0)) {
            At<u8>((void*)r18, 0xB8) = 0x0;
        }
        u32 v19 = At<u32>((void*)m18, 0x28);
        u64 r19 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v19);
        u64 r20 = Fn_71007C0AA8(r19);
        At<void*>(loc40, 0x0) = m18;
        At<void*>(loc40, 0x8) = G_71011146B4;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        Fn_Init62DEAC((u8*)r20 + 0x170, (loc40 + 0x0), 0x0);
    } else {
        if (v7 != 0x2u) {
            Fn_7101114730(m18, m17);
            u32 v20 = At<u32>((void*)m18, 0x24);
            u64 r23 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v20);
            u64 r24 = Fn_CastEntity61E1A4(r23);
            Fn_71007FFAD4(r24, m17, 0x0);
            u32 v21 = At<u32>((void*)m18, 0x3C);
            u64 r26 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v21);
            u64 r27 = Fn_7100B41220(r26);
            if (!(r27 == 0)) {
                At<u8>((void*)r27, 0xB8) = 0x1;
            }
        } else {
            u64 v22 = At<u64>((void*)m18, 0x8);
            u64 v23 = (u64)(s32)At<u32>((void*)v22, 0x150);
            if (!((u32)v23 == 0)) {
                u64 v24 = At<u64>((void*)v22, 0x158);
                u64 t9 = (u64)(v23 + (v23 << 2));
                u64 t10 = (u64)(t9 << 4);
                u64 l2 = (u64)((u64)v24 + 0x48);
                u64 l3 = t10;
                for (;;) {
                    u32 v25 = At<u32>((void*)l2, 0x0);
                    if (v25 == v7) {
                        u64 r28 = Fn_71001CFE90();
                        u32 v26 = At<u32>((void*)l2, -0x34);
                        u32 v27 = At<u32>((void*)r28, 0x0);
                        if (v26 == v27) {
                            break;
                        } else {
                            u32 v28 = At<u32>((void*)m18, 0x28);
                            u64 r29 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v28);
                            u64 r30 = Fn_71007C0AA8(r29);
                            Fn_StateMachine582DA0_SetState(r30, m17, (u8*)l2 - 0x34);
                            break;
                        }
                    } else {
                        u64 t11 = (u64)(l3 - 0x50ull);
                        if (l3 != 0x50ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x50);
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v29 = At<u32>((void*)m18, 0x38);
            u64 r32 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v29);
            u64 r33 = Fn_7100A785CC(r32);
            Fn_7100A785C4(r33);
            u32 v30 = At<u32>((void*)m18, 0x24);
            u64 r35 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v30);
            u64 r36 = Fn_CastEntity61E1A4(r35);
            Fn_71004E9BD4(r36, m17, 0x0);
            u32 v31 = At<u32>((void*)m18, 0x24);
            u64 r38 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v31);
            u64 r39 = Fn_CastEntity61E1A4(r38);
            Fn_71007FFAD4(r39, m17, 0x5);
            u32 v32 = At<u32>((void*)m18, 0x3C);
            u64 r41 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v32);
            u64 r42 = Fn_7100B41220(r41);
            if (!(r42 == 0)) {
                At<u8>((void*)r42, 0xB8) = 0x0;
            }
            u32 v33 = At<u32>((void*)m18, 0x28);
            u64 r43 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v33);
            u64 r44 = Fn_71007C0AA8(r43);
            At<void*>(loc40, 0x0) = m18;
            At<void*>(loc40, 0x8) = G_71011146B4;
            At<u64>(loc40, 0x10) = 0x0;
            At<u64>(loc40, 0x18) = 0x0;
            Fn_Init62DEAC((u8*)r44 + 0x170, (loc40 + 0x0), 0x0);
        }
    }
    u32 v34 = At<u32>((void*)m18, 0x3C);
    u64 r46 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v34);
    u64 r47 = Fn_7100B41220(r46);
    u32 m125;
    f32 m117;
    f32 m118;
    f32 m116;
    f32 m115;
    if (r47 == 0) {
        m125 = 0x1;
        m117 = 0.0f;
        m118 = 0.0f;
        m116 = 0.0f;
        m115 = 0.0f;
    } else {
        u64 v35 = At<u64>((void*)r47, 0x58);
        u32 m110;
        f32 m103;
        f32 m104;
        f32 m102;
        f32 m101;
        if (v35 == 0) {
            m110 = 0x1;
            m103 = 0.0f;
            m104 = 0.0f;
            m102 = 0.0f;
            m101 = 0.0f;
        } else {
            At<u8>((void*)v35, 0x10) = 0x0;
            At<u8>((void*)v35, 0x38) = 0x0;
            At<u8>((void*)v35, 0x24) = 0x0;
            Fn_7100F4F864(v35, 0x1);
            u32 v36 = At<u32>((void*)m18, 0x30);
            u64 r49 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v36);
            u64 r50 = Fn_7100257270(r49);
            if (!(r50 == 0)) {
                At<u8>(loc40, 0xC) = 0x0;
                Fn_710016E2D0(v35, m17, r50, (u8*)a2 + 0x11C, (loc40 + 0x0), f0);
            }
            u32 v37 = (u32)At<u8>((void*)v35, 0x38);
            u64 t12 = (u64)((v37 == 0x0u) ? v35 : (u64)((u64)v35 + 0x28));
            u64 t13 = (u64)((v37 == 0x0u) ? 0x0ull : 0x28ull);
            u32 v38 = (u32)At<u8>((void*)t12, 0x10);
            u32 m98;
            f32 m96;
            f32 m97;
            f32 m95;
            f32 m94;
            if (v38 == 0) {
                m98 = 0x1;
                m96 = 0.0f;
                m97 = 0.0f;
                m95 = 0.0f;
                m94 = 0.0f;
            } else {
                u64 t14 = (u64)((u8*)v35) + t13;
                f32 v39 = At<f32>((void*)t14, 0x0);
                f32 v40 = At<f32>((void*)t12, 0xC);
                f32 v41 = At<f32>((void*)t12, 0x4);
                f32 v42 = At<f32>((void*)t12, 0x8);
                m98 = 0x0;
                m96 = v41;
                m97 = v39;
                m95 = v42;
                m94 = v40;
            }
            m110 = m98;
            m103 = m96;
            m104 = m97;
            m102 = m95;
            m101 = m94;
        }
        m125 = m110;
        m117 = m103;
        m118 = m104;
        m116 = m102;
        m115 = m101;
    }
    u64 r52 = Fn_CallPtrDelegate(a2);
    if (!(r52 == 0)) {
        u32 v43 = (u32)At<u8>((void*)r52, 0x54);
        u32 t15 = (u32)(v43 & 0xFCu);
        At<u8>((void*)r52, 0x54) = (u8)t15;
    }
    u64 r53 = Fn_CallPtrDelegate(a2);
    if (!(r53 == 0)) {
        u32 v44 = At<u32>((void*)m18, 0x30);
        u64 r54 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v44);
        u64 r55 = Fn_7100257270(r54);
        if (!(r55 == 0)) {
            u64 r56 = Fn_FindEntityRecord2571E4(r55, m17);
            if (!(r56 == 0)) {
                u64 t16 = (u64)((u64)(u64)m18 + 0x30CCull);
                new ((loc40 + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(r56));
                f32 v45 = At<f32>(loc40, 0x4);
                f32 v46 = At<f32>(loc40, 0x14);
                At<f32>(loc24, 0x0) = v45;
                At<f32>(loc24, 0x4) = v46;
                f32 v47 = At<f32>(loc40, 0x24);
                At<f32>(loc24, 0x8) = v47;
                Floats3f r58 = Fn_SafeNormalized((loc24 + 0x0));
                At<f32>(loc34, 0x0) = r58.f0;
                At<f32>(loc34, 0x4) = r58.f1;
                At<f32>(loc34, 0x8) = r58.f2;
                f32 r59 = Fn_AngleBetween(t16, (loc34 + 0x0));
                u64 v48 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                u64 v49 = (u64)(s32)At<u32>(a2, 0x1C8);
                u64 t17 = (u64)((u64)(u64)m18 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x140u);
                u64 v50 = (u64)(s32)At<u32>(a2, 0x4E0);
                u64 t18 = (u64)(t17 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x50u);
                u64 t19 = (u64)(t18 + (v50 << 4));
                u64 t20 = (u64)(t19 + 0x144Cull);
                u64 t21 = (u64)(t19 + 0x1D0Cull);
                Floats4f r60 = Fn_QuatMul(t20, t21);
                At<f32>(loc24, 0x0) = r60.f0;
                At<f32>(loc24, 0x4) = r60.f1;
                At<f32>(loc24, 0x8) = r60.f2;
                At<f32>(loc24, 0xC) = r60.f3;
                if (((m125 >> 0) & 1) == 0) {
                    u64 v51 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                    u64 t22 = (u64)((u64)(u64)m18 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0xF0u);
                    u64 t23 = (u64)(t22 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x3Cu);
                    u64 t24 = (u64)(t23 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0xCu);
                    u64 v52 = At<u64>((void*)t24, 0xDB8);
                    u32 v53 = At<u32>((void*)t24, 0xDC0);
                    At<u64>(loc18, 0x0) = v52;
                    At<u32>(loc18, 0x8) = v53;
                    f32 m147;
                    if (v7 == 0x2u) {
                        u32 t25 = (u32)(((u32)v49 > 0x1u) ? 1 : 0);
                        u32 t26 = (u32)(t25 & ~ t4);
                        f32 m129;
                        if (((t26 >> 0) & 1) != 0) {
                            f32 v54 = At<f32>(loc18, 0x8);
                            m129 = v54;
                        } else {
                            f32 v55 = At<f32>(loc18, 0x4);
                            m129 = v55;
                        }
                        m147 = m129;
                    } else {
                        f32 m138;
                        if (v7 != 0x5u) {
                            f32 m130;
                            f32 m131;
                            f32 m132;
                            f32 m133;
                            if ((u32)v49 > 0x1u) {
                                At<u32>(loc40, 0x7C) = 0x3FC90FDB;
                                Floats4f r61 = Fn_RotationX6AB2E8((loc40 + 0x7C), r60.f0, r60.f1);
                                m130 = r61.f0;
                                m131 = r61.f1;
                                m132 = r61.f2;
                                m133 = r61.f3;
                            } else {
                                At<u32>(loc40, 0x7C) = 0x3FC90FDB;
                                Floats4f r62 = Fn_710041D02C((loc40 + 0x7C), r60.f0, r60.f1);
                                m130 = r62.f0;
                                m131 = r62.f1;
                                m132 = r62.f2;
                                m133 = r62.f3;
                            }
                            At<f32>(loc8, 0x0) = m130;
                            At<f32>(loc8, 0x4) = m131;
                            At<f32>(loc8, 0x8) = m132;
                            At<f32>(loc8, 0xC) = m133;
                            Floats2f r63 = Fn_QuatRotate((loc8 + 0x0), (loc18 + 0x0));
                            m138 = r63.f1;
                        } else {
                            u32 t27 = (u32)(((u32)v49 > 0x1u) ? 1 : 0);
                            u32 t28 = (u32)(t27 & ~ t4);
                            f32 m136;
                            if (((t28 >> 0) & 1) != 0) {
                                f32 v56 = At<f32>(loc18, 0x8);
                                m136 = v56;
                            } else {
                                f32 v57 = At<f32>(loc18, 0x4);
                                m136 = v57;
                            }
                            m138 = m136;
                        }
                        m147 = m138;
                    }
                    f32 t29 = __builtin_fabsf(m147);
                    f32 v58 = G_71013BEEAC;
                    if (!(t29 < v58)) {
                        f32 v59 = At<f32>(loc40, 0xC);
                        f32 v60 = At<f32>(loc40, 0x1C);
                        [[gnu::nodebug]] f32 t30 = m117 * v60;
                        f32 v61 = At<f32>(loc40, 0x2C);
                        f32 t31 = __builtin_elementwise_fma(m118, v59, t30);
                        f32 t32 = __builtin_elementwise_fma(m116, v61, t31);
                        f32 t33 = t32 - m115;
                        f32 t34 = t33 / m147;
                        f32 t35 = __builtin_fabsf(t34);
                        if (!(t35 < v58)) {
                            f32 v62 = At<f32>((void*)m18, 0x30CC);
                            f32 t36 = t35 + -1.0f;
                            f32 v63 = At<f32>((void*)m18, 0x30D0);
                            f32 v64 = At<f32>((void*)m18, 0x30D4);
                            f32 t37 = t36 * v62;
                            f32 t38 = t36 * v63;
                            f32 t39 = t36 * v64;
                            f32 t40 = t37 + 1.0f;
                            f32 t41 = t38 + 1.0f;
                            f32 t42 = t39 + 1.0f;
                            At<f32>((void*)r53, 0x44) = t40;
                            At<f32>((void*)r53, 0x48) = t41;
                            At<f32>((void*)r53, 0x4C) = t42;
                        }
                    }
                }
                f32 m214;
                if ((u32)v49 > 0x1u) {
                    Floats2f r64 = Fn_QuatAxis8ECE60((loc24 + 0x0));
                    f32 r65 = Fn_Acos739C60(r64.f1, r64.f1);
                    u64 v65 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                    f32 t43 = __builtin_fabsf(r65);
                    u64 t44 = (u64)((u64)(u64)m18 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x140u);
                    u64 t45 = (u64)(t44 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x50u);
                    u64 t46 = (u64)(t45 + (v50 << 4));
                    u64 t47 = (u64)(t46 + 0x25CCull);
                    Floats4f r66 = Fn_QuatMul((u64)(u64)(loc24 + 0x0), t47);
                    At<f32>(loc24, 0x0) = r66.f0;
                    At<f32>(loc24, 0x4) = r66.f1;
                    At<f32>(loc24, 0x8) = r66.f2;
                    At<f32>(loc24, 0xC) = r66.f3;
                    Floats2f r67 = Fn_QuatAxis8ECE60((loc24 + 0x0));
                    f32 r68 = Fn_Acos739C60(r67.f1, r67.f1);
                    f32 t48 = __builtin_fabsf(r68);
                    f32 t49 = t48 - t43;
                    f32 m178;
                    if (t49 <= 0.0f) {
                        m178 = 1.0f;
                    } else {
                        f32 v66 = G_71013BEEAC;
                        f32 t50 = __builtin_fabsf(0.0f - t49);
                        f32 m177;
                        if (t50 < v66) {
                            m177 = 1.0f;
                        } else {
                            f32 t51 = r59 / t49;
                            m177 = t51;
                        }
                        m178 = m177;
                    }
                    m214 = m178;
                } else {
                    f32 m205;
                    if (v7 == 0x5u) {
                        Floats2f r69 = Fn_QuatAxis8ECE60((loc24 + 0x0));
                        f32 r70 = Fn_Acos739C60(r69.f1, r69.f1);
                        f32 t52 = __builtin_fabsf(r70);
                        u64 t53 = (u64)((u64)(u64)m18 + 0x25CCull);
                        u64 v67 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                        u64 t54 = (u64)(t53 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x140u);
                        u64 t55 = (u64)(t54 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x50u);
                        u64 t56 = (u64)(t55 + (v50 << 4));
                        Floats4f r71 = Fn_QuatMul((u64)(u64)(loc24 + 0x0), t56);
                        At<f32>(loc24, 0x0) = r71.f0;
                        At<f32>(loc24, 0x4) = r71.f1;
                        At<f32>(loc24, 0x8) = r71.f2;
                        At<f32>(loc24, 0xC) = r71.f3;
                        Floats2f r72 = Fn_QuatAxis8ECE60((loc24 + 0x0));
                        f32 r73 = Fn_Acos739C60(r72.f1, r72.f1);
                        f32 t57 = __builtin_fabsf(r73);
                        f32 v68 = G_71013BEEAC;
                        f32 t58 = __builtin_fabsf(t57 - t52);
                        f32 m182;
                        if (!(t58 < v68)) {
                            f32 t59 = t57 - t52;
                            f32 t60 = r59 / t59;
                            m182 = t60;
                        } else {
                            u64 v69 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                            u64 t61 = (u64)(t53 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x140u);
                            u64 t62 = (u64)(t61 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x50u);
                            u64 t63 = (u64)(t62 + (v50 << 4));
                            Floats3f r74 = Fn_QuatAxisZ7AA5E4(t63);
                            f32 r75 = Fn_71011147D4(m18, m17, a2, r74.f0, r74.f1, r74.f2);
                            m182 = r75;
                        }
                        m205 = m182;
                    } else {
                        f32 m196;
                        if (v7 != 0x2u) {
                            u64 v70 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                            u64 t64 = (u64)((u64)(u64)m18 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x140u);
                            u64 t65 = (u64)(t64 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x50u);
                            u64 t66 = (u64)(t65 + (v50 << 4));
                            u64 t67 = (u64)(t66 + 0x25CCull);
                            Floats3f r76 = Fn_QuatAxisZ7AA5E4(t67);
                            f32 r77 = Fn_71011147D4(m18, m17, a2, r76.f0, r76.f1, r76.f2);
                            m196 = r77;
                        } else {
                            Floats2f r78 = Fn_QuatAxis8ECE60((loc24 + 0x0));
                            f32 r79 = Fn_Acos739C60(r78.f1, r78.f1);
                            f32 t68 = __builtin_fabsf(r79);
                            u64 t69 = (u64)((u64)(u64)m18 + 0x25CCull);
                            u64 v71 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                            u64 t70 = (u64)(t69 + (u64)(s64)(s32)(u32)v71 * (u64)(s64)(s32)0x140u);
                            u64 t71 = (u64)(t70 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x50u);
                            u64 t72 = (u64)(t71 + (v50 << 4));
                            Floats4f r80 = Fn_QuatMul((u64)(u64)(loc24 + 0x0), t72);
                            At<f32>(loc24, 0x0) = r80.f0;
                            At<f32>(loc24, 0x4) = r80.f1;
                            At<f32>(loc24, 0x8) = r80.f2;
                            At<f32>(loc24, 0xC) = r80.f3;
                            Floats2f r81 = Fn_QuatAxis8ECE60((loc24 + 0x0));
                            f32 r82 = Fn_Acos739C60(r81.f1, r81.f1);
                            f32 t73 = __builtin_fabsf(r82);
                            f32 v72 = G_71013BEEAC;
                            f32 t74 = __builtin_fabsf(t73 - t68);
                            f32 m189;
                            if (!(t74 < v72)) {
                                f32 t75 = t73 - t68;
                                f32 t76 = r59 / t75;
                                m189 = t76;
                            } else {
                                u64 v73 = (u64)(s32)At<u32>((void*)m18, 0x3134);
                                u64 t77 = (u64)(t69 + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0x140u);
                                u64 t78 = (u64)(t77 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x50u);
                                u64 t79 = (u64)(t78 + (v50 << 4));
                                Floats3f r83 = Fn_QuatAxisZ7AA5E4(t79);
                                f32 r84 = Fn_71011147D4(m18, m17, a2, r83.f0, r83.f1, r83.f2);
                                m189 = r84;
                            }
                            m196 = m189;
                        }
                        m205 = m196;
                    }
                    m214 = m205;
                }
                At<f32>((void*)r53, 0x50) = m214;
            }
        }
    }
    Fn_71011129A0(m18, m17, a2, f0);
}
