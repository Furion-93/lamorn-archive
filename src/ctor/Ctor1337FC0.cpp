// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001C506C(u64, u64, void*, u32) __asm__("Fn_71001C506C");
u64 Fn_710023CD28(u64, void*, u64, void*) __asm__("Fn_710023CD28");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");
Pair2 Fn_71002D9590(void*, u64, u64, u64, void*, void*) __asm__("Fn_71002D9590");
u64 Fn_71005A7C04(u64, void*, void*) __asm__("Fn_71005A7C04");
u64 Fn_71005EBEE0(void*) __asm__("Fn_71005EBEE0");
Floats3f Fn_7100F38934(u64, void*) __asm__("Fn_7100F38934");
Pair2 Fn_710133898C(void*, void*, u64) __asm__("Fn_710133898C");
void Fn_7101338B8C(void*, void*, u64) __asm__("Fn_7101338B8C");
void Fn_7101338DF8(void*, void*) __asm__("Fn_7101338DF8");
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_CastEntity6F6E20(u64) __asm__("_Z16CastEntity6F6E20P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetSlot900490(u64, u32) __asm__("_Z13GetSlot900490P11Outer900490j");
void Fn_Init1338E70(u64, u64) __asm__("_Z11Init1338E70P10Obj1338E70Phf");
Floats3f Fn_Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
u64 Fn_ParamUserUnk18(void*, u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj1337FC0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x14];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x8];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x5C];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
};

u64 Fn_7101337FC0(Obj1337FC0* self, u8* a1) __asm__("Fn_7101337FC0");

// 0x7101337FC0
u64 Fn_7101337FC0(Obj1337FC0* self, u8* a1) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x3D8];
    u64 v0 = self->mUnk30;
    At<u32>(loc38, 0x138) = 0x0;
    At<u8>(loc38, 0x13C) = 0x0;
    At<u32>(loc38, 0x140) = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x94);
    u64 v2 = self->mUnk20;
    u64 v3 = At<u64>((void*)v2, 0x38);
    At<u64>(loc38, 0x348) = 0x0;
    At<u64>(loc38, 0x350) = 0x0;
    f32 t0 = v1 * v1;
    At<void*>(loc8, 0x28) = (u8*)v3 + 0x3C;
    At<void*>(loc38, 0x358) = (loc38 + 0x148);
    u64 v4 = At<u64>((void*)v2, 0x90);
    u64 v5 = At<u64>((void*)v4, 0x4038);
    u64 v6 = At<u64>((void*)v4, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    if (!(v6 == 0)) {
        u64 r0 = Fn_GetSlot900490(v6, 0x0);
        u64 v7 = At<u64>((void*)r0, 0x10);
        if (!(v7 == 0)) {
            u64 l0 = v7;
            for (;;) {
                u32 v8 = (u32)At<u8>((void*)l0, 0x1C);
                u32 t5 = (u32)(v8 & 0xF8u);
                if (!(t5 != 0xD8u)) {
                    u64 v9 = At<u64>((void*)l0, 0x20);
                    f32 v10 = At<f32>((void*)v3, 0x3C);
                    f32 v11 = At<f32>((void*)v3, 0x40);
                    u64 v12 = At<u64>((void*)v9, 0x38);
                    f32 v13 = At<f32>((void*)v12, 0x3C);
                    f32 v14 = At<f32>((void*)v12, 0x40);
                    f32 t6 = v14 - v11;
                    f32 v15 = At<f32>((void*)v3, 0x44);
                    f32 t7 = v13 - v10;
                    f32 v16 = At<f32>((void*)v12, 0x44);
                    [[gnu::nodebug]] f32 t8 = t6 * t6;
                    f32 t9 = v16 - v15;
                    f32 t10 = __builtin_elementwise_fma(t7, t7, t8);
                    f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
                    if (!(t11 > t0)) {
                        u64 v17 = At<u64>((void*)l0, 0x30);
                        u32 v18 = (u32)At<u8>((void*)v17, 0x5C);
                        if (v18 == 0) {
                            Pair2 p1 = Fn_710133898C(self, a1, l0);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            if (!((((u32)r1 >> 0) & 1) == 0)) {
                                u32 v19 = self->mUnk118;
                                u64 m6;
                                if ((s32)v19 < (s32)0x1u) {
                                    m6 = y1;
                                } else {
                                    u64 m4;
                                    u64 l1 = 0x0;
                                    u64 l2 = 0x8;
                                    u64 l3 = (u64)v19;
                                    for (;;) {
                                        u64 v20 = self->mUnk120;
                                        u64 t12 = (u64)((u8*)v20) + l2;
                                        u64 v21 = At<u64>((void*)t12, 0x0);
                                        u64 m3;
                                        u64 m2;
                                        if (v21 == 0) {
                                            m3 = l3;
                                            m2 = v21;
                                        } else {
                                            u64 v22 = At<u64>((void*)l0, 0x20);
                                            u64 v23 = self->mUnk20;
                                            At<u8>(loc38, 0x134) = 0x0;
                                            At<u8>(loc38, 0x100) = 0x0;
                                            Pair2 p2 = Fn_71002D9590(a1, v21, v23, v22, (loc38 + 0x104), (loc38 + 0xD0));
                                            u64 r2 = p2.x;
                                            u64 y2 = p2.y;
                                            u32 v24 = self->mUnk118;
                                            m3 = (u64)v24;
                                            m2 = y2;
                                        }
                                        if ((s64)(u64)((u64)l1 + 0x1) < (s64)(u64)(s32)(u32)m3) {
                                            u64 nl1 = (u64)((u64)l1 + 0x1);
                                            u64 nl2 = (u64)((u64)l2 + 0x10);
                                            u64 nl3 = m3;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m4 = m2;
                                            break;
                                        }
                                    }
                                    m6 = m4;
                                }
                                u32 v25 = At<u32>((void*)l0, 0x80);
                                if ((u32)(v25 + 0x1u) == 0) {
                                    At<u64>(loc38, 0x70) = l0;
                                    At<u32>(loc38, 0x78) = 0x0;
                                    Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                } else {
                                    u64 r4 = Fn_ParamUserUnk18(self, m6);
                                    u32 v26 = At<u32>((void*)r4, 0x0);
                                    u32 v27 = At<u32>((void*)l0, 0x80);
                                    if (v27 != v26) {
                                        u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v27);
                                        if (r5 == 0) {
                                            At<u64>(loc38, 0x70) = l0;
                                            At<u32>(loc38, 0x78) = 0x0;
                                            Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                        } else {
                                            u64 v28 = At<u64>((void*)r5, 0x20);
                                            if (v28 == 0) {
                                                At<u64>(loc38, 0x70) = l0;
                                                At<u32>(loc38, 0x78) = 0x0;
                                                Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                            } else {
                                                u64 v29 = At<u64>((void*)l0, 0x20);
                                                f32 v30 = At<f32>((void*)v3, 0x3C);
                                                f32 v31 = At<f32>((void*)v3, 0x40);
                                                f32 v32 = At<f32>((void*)v3, 0x44);
                                                u64 v33 = At<u64>((void*)v28, 0x38);
                                                u64 v34 = At<u64>((void*)v29, 0x38);
                                                f32 v35 = At<f32>((void*)v34, 0x3C);
                                                f32 v36 = At<f32>((void*)v34, 0x40);
                                                f32 v37 = At<f32>((void*)v34, 0x44);
                                                f32 t13 = v31 - v36;
                                                f32 t14 = v30 - v35;
                                                f32 t15 = v32 - v37;
                                                [[gnu::nodebug]] f32 t16 = t13 * t13;
                                                f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
                                                f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
                                                f32 v38 = At<f32>((void*)v33, 0x3C);
                                                f32 v39 = At<f32>((void*)v33, 0x40);
                                                f32 t19 = v38 - v35;
                                                f32 t20 = v39 - v36;
                                                f32 v40 = At<f32>((void*)v33, 0x44);
                                                f32 t21 = v40 - v37;
                                                [[gnu::nodebug]] f32 t22 = t20 * t20;
                                                f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
                                                f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                                                if (!((!(t24 < t18)) ? t24 < 9.0f : 1)) {
                                                    At<u64>(loc38, 0x70) = l0;
                                                    At<u32>(loc38, 0x78) = 0x0;
                                                    Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                                }
                                            }
                                        }
                                    } else {
                                        At<u64>(loc38, 0x70) = l0;
                                        At<u32>(loc38, 0x78) = 0x0;
                                        Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                    }
                                }
                            }
                        } else {
                            f32 v41 = At<f32>((void*)v17, 0x58);
                            f32 t25 = v41 * v41;
                            if (!(t11 < t25)) {
                                Pair2 p10 = Fn_710133898C(self, a1, l0);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                if (!((((u32)r10 >> 0) & 1) == 0)) {
                                    u32 v42 = self->mUnk118;
                                    u64 m44;
                                    if ((s32)v42 < (s32)0x1u) {
                                        m44 = y10;
                                    } else {
                                        u64 m42;
                                        u64 l4 = 0x0;
                                        u64 l5 = 0x8;
                                        u64 l6 = (u64)v42;
                                        for (;;) {
                                            u64 v43 = self->mUnk120;
                                            u64 t26 = (u64)((u8*)v43) + l5;
                                            u64 v44 = At<u64>((void*)t26, 0x0);
                                            u64 m41;
                                            u64 m40;
                                            if (v44 == 0) {
                                                m41 = l6;
                                                m40 = v44;
                                            } else {
                                                u64 v45 = At<u64>((void*)l0, 0x20);
                                                u64 v46 = self->mUnk20;
                                                At<u8>(loc38, 0x134) = 0x0;
                                                At<u8>(loc38, 0x100) = 0x0;
                                                Pair2 p11 = Fn_71002D9590(a1, v44, v46, v45, (loc38 + 0x104), (loc38 + 0xD0));
                                                u64 r11 = p11.x;
                                                u64 y11 = p11.y;
                                                u32 v47 = self->mUnk118;
                                                m41 = (u64)v47;
                                                m40 = y11;
                                            }
                                            if ((s64)(u64)((u64)l4 + 0x1) < (s64)(u64)(s32)(u32)m41) {
                                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                                u64 nl5 = (u64)((u64)l5 + 0x10);
                                                u64 nl6 = m41;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m42 = m40;
                                                break;
                                            }
                                        }
                                        m44 = m42;
                                    }
                                    u32 v48 = At<u32>((void*)l0, 0x80);
                                    if ((u32)(v48 + 0x1u) == 0) {
                                        At<u64>(loc38, 0x70) = l0;
                                        At<u32>(loc38, 0x78) = 0x0;
                                        Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                    } else {
                                        u64 r13 = Fn_ParamUserUnk18(self, m44);
                                        u32 v49 = At<u32>((void*)r13, 0x0);
                                        u32 v50 = At<u32>((void*)l0, 0x80);
                                        if (v50 != v49) {
                                            u64 r14 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v50);
                                            if (r14 == 0) {
                                                At<u64>(loc38, 0x70) = l0;
                                                At<u32>(loc38, 0x78) = 0x0;
                                                Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                            } else {
                                                u64 v51 = At<u64>((void*)r14, 0x20);
                                                if (v51 == 0) {
                                                    At<u64>(loc38, 0x70) = l0;
                                                    At<u32>(loc38, 0x78) = 0x0;
                                                    Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                                } else {
                                                    u64 v52 = At<u64>((void*)l0, 0x20);
                                                    f32 v53 = At<f32>((void*)v3, 0x3C);
                                                    f32 v54 = At<f32>((void*)v3, 0x40);
                                                    f32 v55 = At<f32>((void*)v3, 0x44);
                                                    u64 v56 = At<u64>((void*)v51, 0x38);
                                                    u64 v57 = At<u64>((void*)v52, 0x38);
                                                    f32 v58 = At<f32>((void*)v57, 0x3C);
                                                    f32 v59 = At<f32>((void*)v57, 0x40);
                                                    f32 v60 = At<f32>((void*)v57, 0x44);
                                                    f32 t27 = v54 - v59;
                                                    f32 t28 = v53 - v58;
                                                    f32 t29 = v55 - v60;
                                                    [[gnu::nodebug]] f32 t30 = t27 * t27;
                                                    f32 t31 = __builtin_elementwise_fma(t28, t28, t30);
                                                    f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
                                                    f32 v61 = At<f32>((void*)v56, 0x3C);
                                                    f32 v62 = At<f32>((void*)v56, 0x40);
                                                    f32 t33 = v61 - v58;
                                                    f32 t34 = v62 - v59;
                                                    f32 v63 = At<f32>((void*)v56, 0x44);
                                                    f32 t35 = v63 - v60;
                                                    [[gnu::nodebug]] f32 t36 = t34 * t34;
                                                    f32 t37 = __builtin_elementwise_fma(t33, t33, t36);
                                                    f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
                                                    if (!((!(t38 < t32)) ? t38 < 9.0f : 1)) {
                                                        At<u64>(loc38, 0x70) = l0;
                                                        At<u32>(loc38, 0x78) = 0x0;
                                                        Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                                    }
                                                }
                                            }
                                        } else {
                                            At<u64>(loc38, 0x70) = l0;
                                            At<u32>(loc38, 0x78) = 0x0;
                                            Fn_7101338DF8((loc38 + 0x138), (loc38 + 0x70));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                u64 v64 = At<u64>((void*)l0, 0x90);
                if (v64 != 0) {
                    l0 = v64;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v65 = At<u64>(loc38, 0x358);
    u64 v66 = (u64)(s32)At<u32>(loc38, 0x138);
    u64 m87;
    u64 m88;
    if ((u32)v66 == 0) {
        m87 = v65;
        m88 = 0x0;
    } else {
        u64 t39 = (u64)(v66 << 4);
        u64 l7 = t39;
        u64 l8 = v65;
        for (;;) {
            Fn_7101338B8C(self, a1, l8);
            u64 t40 = (u64)(l7 - 0x10ull);
            if (l7 != 0x10ull) {
                u64 nl7 = t40;
                u64 nl8 = (u64)((u64)l8 + 0x10);
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
        u64 v67 = At<u64>(loc38, 0x358);
        u64 v68 = (u64)(s32)At<u32>(loc38, 0x138);
        m87 = v67;
        m88 = v68;
    }
    u64 t41 = (u64)&((Stride<16>*)(m87))[m88];
    Fn_Init1338E70(m87, t41);
    u32 v69 = self->mUnkB8;
    u64 r21 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v69);
    u64 r22 = Fn_CastEntity6F6E20(r21);
    u32 v70 = self->mUnkAC;
    u64 r23 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v70);
    u64 r24 = Fn_CastEntity6BE93C(r23);
    u32 v71 = self->mUnk94;
    u64 v72 = At<u64>((void*)r24, 0xA8);
    u64 r25 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v71);
    u64 r26 = Fn_CastEntity5F0D4C(r25);
    u64 r27 = Fn_FindLinkedKind5ADAFC(r26, a1);
    u64 m106;
    u64 m103;
    if (r27 == 0) {
        m106 = v5;
        m103 = 0x0;
    } else {
        Floats3f r28 = Fn_7100F38934(r22, a1);
        u64 v73 = (u64)(s32)At<u32>(loc38, 0x138);
        At<f32>(loc38, 0xC4) = r28.f0;
        At<f32>(loc38, 0xC8) = r28.f1;
        At<f32>(loc38, 0xCC) = r28.f2;
        u64 m100;
        u64 m97;
        if ((u32)v73 == 0) {
            m100 = v5;
            m97 = 0x0;
        } else {
            At<u64>(loc8, 0x0) = v5;
            u64 v74 = At<u64>(loc38, 0x358);
            At<u64>(loc8, 0x18) = v72;
            At<u64>(loc8, 0x20) = r22;
            u64 t42 = (u64)((u64)(u64)((loc38 + 0x70)) | 0x4ull);
            u64 t43 = (u64)(v73 << 4);
            At<u64>(loc8, 0x8) = t42;
            At<void*>(loc8, 0x10) = (loc38 + 0x8C);
            u64 m91;
            u64 l9 = r27;
            u64 l10 = t43;
            u64 l11 = v74;
            u64 l12 = 0x1;
            for (;;) {
                u64 v75 = self->mUnk30;
                f32 v76 = At<f32>((void*)v75, 0xA4);
                if (!(v76 > 0.0f)) {
                    u64 v77 = At<u64>((void*)l11, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x20);
                    u64 v79 = At<u64>((void*)v78, 0x38);
                    Floats3f r29 = Fn_Mtx34MulPoint(v79, (loc38 + 0xC4));
                    u64 v80 = At<u64>((void*)l11, 0x0);
                    u64 v81 = At<u64>(loc8, 0x20);
                    u64 v82 = At<u64>((void*)v80, 0x20);
                    u64 v83 = At<u64>((void*)v82, 0x38);
                    u64 v84 = At<u64>((void*)v83, 0x0);
                    At<u64>(loc38, 0x70) = v84;
                    u64 v85 = At<u64>((void*)v83, 0x10);
                    At<u64>(loc38, 0x60) = v85;
                    u32 v86 = At<u32>((void*)v83, 0x18);
                    At<u32>(loc38, 0x68) = v86;
                    u64 v87 = At<u64>((void*)v83, 0x20);
                    At<u64>(loc38, 0x50) = v87;
                    u32 v88 = At<u32>((void*)v83, 0x28);
                    u32 v89 = At<u32>((void*)v83, 0x8);
                    At<u8>(loc38, 0x48) = (u8)(u32)l12;
                    At<f32>(loc38, 0x24) = r29.f0;
                    At<f32>(loc38, 0x34) = r29.f1;
                    At<f32>(loc38, 0x44) = r29.f2;
                    At<u32>(loc38, 0x78) = v89;
                    u64 v90 = At<u64>(loc38, 0x70);
                    At<u32>(loc38, 0x58) = v88;
                    At<u32>(loc38, 0x40) = v88;
                    At<u64>(loc38, 0x18) = v90;
                    u32 v91 = At<u32>(loc38, 0x68);
                    At<u32>(loc38, 0x30) = v91;
                    u64 v92 = At<u64>(loc38, 0x60);
                    At<u64>(loc38, 0x28) = v92;
                    u32 v93 = At<u32>(loc38, 0x78);
                    At<u32>(loc38, 0x20) = v93;
                    u64 v94 = At<u64>(loc38, 0x50);
                    At<u64>(loc38, 0x38) = v94;
                    u64 r30 = Fn_710023CD28(v81, a1, l9, (loc38 + 0x18));
                    if ((((u32)r30 >> 0) & 1) == 0) {
                        u64 t44 = (u64)(l10 - 0x10ull);
                        if (l10 != 0x10ull) {
                            u64 nl10 = t44;
                            u64 nl11 = (u64)((u64)l11 + 0x10);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m91 = 0x0;
                            break;
                        }
                    } else {
                        u64 v95 = At<u64>((void*)l11, 0x0);
                        u64 v96 = At<u64>((void*)v95, 0x20);
                        u64 v97 = At<u64>((void*)v95, 0x30);
                        u64 v98 = At<u64>((void*)v96, 0x38);
                        Floats3f r31 = Fn_Mtx34MulPoint(v98, (u8*)v97 + 0x44);
                        u64 v99 = At<u64>(loc8, 0x18);
                        u64 v100 = At<u64>(loc8, 0x28);
                        At<f32>(loc38, 0xC) = r31.f0;
                        At<f32>(loc38, 0x10) = r31.f1;
                        At<f32>(loc38, 0x14) = r31.f2;
                        u64 r32 = Fn_71001C506C(v99, v100, (loc38 + 0xC), 0x0);
                        if ((u32)r32 == 0) {
                            u64 v101 = At<u64>((void*)l11, 0x0);
                            m91 = v101;
                            break;
                        } else {
                            u64 v102 = At<u64>(loc38, 0xC);
                            u64 v103 = At<u64>(loc8, 0x18);
                            At<u64>(loc38, 0x0) = v102;
                            u32 v104 = At<u32>(loc38, 0x14);
                            At<u32>(loc38, 0x8) = v104;
                            u64 r33 = Fn_71005A7C04(v103, (loc38 + 0xC), (loc38 + 0x0));
                            if ((u32)r33 == 0) {
                                u64 v105 = At<u64>(loc8, 0x28);
                                u64 r34 = Fn_71001C506C(v103, v105, (loc38 + 0x0), 0x0);
                                if ((u32)r34 != 0) {
                                    u64 t45 = (u64)(l10 - 0x10ull);
                                    if (l10 != 0x10ull) {
                                        u64 nl10 = t45;
                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                        u64 nl12 = 0x1;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m91 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v106 = At<u64>((void*)l11, 0x0);
                                    m91 = v106;
                                    break;
                                }
                            } else {
                                u64 t46 = (u64)(l10 - 0x10ull);
                                if (l10 != 0x10ull) {
                                    u64 nl10 = t46;
                                    u64 nl11 = (u64)((u64)l11 + 0x10);
                                    u64 nl12 = 0x1;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m91 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 v107 = At<u64>((void*)l11, 0x0);
                    At<u32>(loc38, 0x70) = 0x0;
                    u64 v108 = At<u64>(loc8, 0x28);
                    u64 v109 = At<u64>(loc8, 0x10);
                    u64 v110 = At<u64>((void*)v107, 0x20);
                    u64 v111 = At<u64>((void*)v108, 0x0);
                    At<f32>(loc38, 0xA4) = v76;
                    At<u64>((void*)v109, 0x0) = v111;
                    u32 v112 = At<u32>((void*)v108, 0x8);
                    u64 v113 = At<u64>((void*)v110, 0x38);
                    At<u8>(loc38, 0xA8) = 0x0;
                    At<u32>((void*)v109, 0x8) = v112;
                    u64 v114 = At<u64>((void*)v113, 0x3C);
                    u32 v115 = At<u32>((void*)v113, 0x44);
                    At<u64>(loc38, 0xB0) = 0x0;
                    At<u32>(loc38, 0xB8) = 0x0;
                    At<u64>(loc38, 0x98) = v114;
                    At<u32>(loc38, 0xA0) = v115;
                    u64 r35 = Fn_71005EBEE0(a1);
                    u32 v116 = At<u32>((void*)r35, 0x0);
                    u64 v117 = (u64)(s32)At<u32>(loc38, 0x70);
                    At<u32>(loc38, 0xB8) = v116;
                    u64 v118 = self->mUnk20;
                    u64 v119 = At<u64>(loc8, 0x8);
                    u32 v120 = At<u32>((void*)v118, 0x18);
                    u64 t47 = (u64)&((f32*)(v119))[v117];
                    At<u32>((void*)t47, 0x0) = v120;
                    u32 v121 = At<u32>(loc38, 0x70);
                    u32 t48 = (u32)(v121 + 0x1u);
                    At<u32>(loc38, 0x70) = t48;
                    u64 r36 = Fn_71002B8AC0(a1, (loc38 + 0x70));
                    if ((((u32)r36 >> 0) & 1) != 0) {
                        u64 t49 = (u64)(l10 - 0x10ull);
                        if (l10 != 0x10ull) {
                            u64 nl10 = t49;
                            u64 nl11 = (u64)((u64)l11 + 0x10);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m91 = 0x0;
                            break;
                        }
                    } else {
                        u64 v122 = At<u64>((void*)l11, 0x0);
                        u64 v123 = At<u64>((void*)v122, 0x20);
                        u64 v124 = At<u64>((void*)v123, 0x38);
                        Floats3f r37 = Fn_Mtx34MulPoint(v124, (loc38 + 0xC4));
                        u64 v125 = At<u64>((void*)l11, 0x0);
                        u64 v126 = At<u64>(loc8, 0x20);
                        u64 v127 = At<u64>((void*)v125, 0x20);
                        u64 v128 = At<u64>((void*)v127, 0x38);
                        u64 v129 = At<u64>((void*)v128, 0x0);
                        At<u64>(loc38, 0x70) = v129;
                        u64 v130 = At<u64>((void*)v128, 0x10);
                        At<u64>(loc38, 0x60) = v130;
                        u32 v131 = At<u32>((void*)v128, 0x18);
                        At<u32>(loc38, 0x68) = v131;
                        u64 v132 = At<u64>((void*)v128, 0x20);
                        At<u64>(loc38, 0x50) = v132;
                        u32 v133 = At<u32>((void*)v128, 0x28);
                        u32 v134 = At<u32>((void*)v128, 0x8);
                        At<u8>(loc38, 0x48) = (u8)(u32)l12;
                        At<f32>(loc38, 0x24) = r37.f0;
                        At<f32>(loc38, 0x34) = r37.f1;
                        At<f32>(loc38, 0x44) = r37.f2;
                        At<u32>(loc38, 0x78) = v134;
                        u64 v135 = At<u64>(loc38, 0x70);
                        At<u32>(loc38, 0x58) = v133;
                        At<u32>(loc38, 0x40) = v133;
                        At<u64>(loc38, 0x18) = v135;
                        u32 v136 = At<u32>(loc38, 0x68);
                        At<u32>(loc38, 0x30) = v136;
                        u64 v137 = At<u64>(loc38, 0x60);
                        At<u64>(loc38, 0x28) = v137;
                        u32 v138 = At<u32>(loc38, 0x78);
                        At<u32>(loc38, 0x20) = v138;
                        u64 v139 = At<u64>(loc38, 0x50);
                        At<u64>(loc38, 0x38) = v139;
                        u64 r38 = Fn_710023CD28(v126, a1, l9, (loc38 + 0x18));
                        if ((((u32)r38 >> 0) & 1) == 0) {
                            u64 t50 = (u64)(l10 - 0x10ull);
                            if (l10 != 0x10ull) {
                                u64 nl10 = t50;
                                u64 nl11 = (u64)((u64)l11 + 0x10);
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m91 = 0x0;
                                break;
                            }
                        } else {
                            u64 v140 = At<u64>((void*)l11, 0x0);
                            u64 v141 = At<u64>((void*)v140, 0x20);
                            u64 v142 = At<u64>((void*)v140, 0x30);
                            u64 v143 = At<u64>((void*)v141, 0x38);
                            Floats3f r39 = Fn_Mtx34MulPoint(v143, (u8*)v142 + 0x44);
                            u64 v144 = At<u64>(loc8, 0x18);
                            u64 v145 = At<u64>(loc8, 0x28);
                            At<f32>(loc38, 0xC) = r39.f0;
                            At<f32>(loc38, 0x10) = r39.f1;
                            At<f32>(loc38, 0x14) = r39.f2;
                            u64 r40 = Fn_71001C506C(v144, v145, (loc38 + 0xC), 0x0);
                            if ((u32)r40 == 0) {
                                u64 v146 = At<u64>((void*)l11, 0x0);
                                m91 = v146;
                                break;
                            } else {
                                u64 v147 = At<u64>(loc38, 0xC);
                                u64 v148 = At<u64>(loc8, 0x18);
                                At<u64>(loc38, 0x0) = v147;
                                u32 v149 = At<u32>(loc38, 0x14);
                                At<u32>(loc38, 0x8) = v149;
                                u64 r41 = Fn_71005A7C04(v148, (loc38 + 0xC), (loc38 + 0x0));
                                if ((u32)r41 == 0) {
                                    u64 v150 = At<u64>(loc8, 0x28);
                                    u64 r42 = Fn_71001C506C(v148, v150, (loc38 + 0x0), 0x0);
                                    if ((u32)r42 != 0) {
                                        u64 t51 = (u64)(l10 - 0x10ull);
                                        if (l10 != 0x10ull) {
                                            u64 nl10 = t51;
                                            u64 nl11 = (u64)((u64)l11 + 0x10);
                                            u64 nl12 = 0x1;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            m91 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v151 = At<u64>((void*)l11, 0x0);
                                        m91 = v151;
                                        break;
                                    }
                                } else {
                                    u64 t52 = (u64)(l10 - 0x10ull);
                                    if (l10 != 0x10ull) {
                                        u64 nl10 = t52;
                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                        u64 nl12 = 0x1;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m91 = 0x0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u64 v152 = At<u64>(loc8, 0x0);
            m100 = v152;
            m97 = m91;
        }
        m106 = m100;
        m103 = m97;
    }
    u32 m107;
    u32 t54 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m107 = t54;
    if ((s32)m107 <= (s32)0x0u) {
        u64 v153 = At<u64>((void*)m106, 0x0);  // cold
        u64 v154 = At<u64>((void*)v153, 0x8);  // cold
        ((void (*)(u64))v154)(m106);  // cold
    }
    u64 v155 = At<u64>(loc38, 0x350);
    Fn_Free(v155);
    return m103;
}
