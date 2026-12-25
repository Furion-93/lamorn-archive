// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002F44C8(u64, u64) __asm__("Fn_71002F44C8");
void Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_7100672DA4(u64, void*) __asm__("Fn_7100672DA4");
u64 Fn_71008E5654(u64) __asm__("Fn_71008E5654");
u64 Fn_710133A978(void*, void*, u64) __asm__("Fn_710133A978");
u64 Fn_710133ACC0(void*, void*) __asm__("Fn_710133ACC0");
u64 Fn_710133AD38(void*, void*) __asm__("Fn_710133AD38");
void Fn_710133ADC0(u64, u64) __asm__("Fn_710133ADC0");
u64 Fn_710133B23C(void*) __asm__("Fn_710133B23C");
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_CastEntity673A64(u64) __asm__("_Z16CastEntity673A64P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntity672904(u64, void*) __asm__("_Z16FindEntity672904RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
u64 Fn_Init133AB44(void*, void*, void*) __asm__("_Z11Init133AB44P10Obj133AB44PhS1_");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj133A3C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8C];
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x104];
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0xC];
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x90];
    u32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
};

u64 Fn_710133A3C8(Obj133A3C8* self, u8* a1) __asm__("Fn_710133A3C8");

// 0x710133A3C8
u64 Fn_710133A3C8(Obj133A3C8* self, u8* a1) {
    alignas(8) u8 loc18[0x38];
    alignas(8) u8 loc8[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x8);
    f32 v3 = At<f32>((void*)v1, 0x28);
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk290 = 0xFFFFFFFF;
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v4 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_71002F44C8(v4, 0x5);
    u64 v5 = At<u64>((void*)r0, 0x8);
    u64 v6 = (u64)(s32)At<u32>((void*)r0, 0x0);
    u64 t1 = (u64)&((Stride<16>*)(v5))[v6];
    At<u64>(loc18, 0x8) = t1;
    u64 m49;
    if ((u32)v6 == 0) {
        m49 = r0;
    } else {
        u64 t2 = (u64)(v6 << 4);
        u64 m42;
        u64 l0 = v5;
        u64 l1 = t2;
        for (;;) {
            u64 v7 = At<u64>((void*)l0, 0x0);
            if (v7 == 0) {
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m42 = r0;
                    break;
                }
            } else {
                u64 v8 = At<u64>((void*)v7, 0x10);
                if (v8 != 0) {
                    At<u64>(loc18, 0x0) = l0;
                    At<u8>(loc18, 0x30) = 0x1;
                    At<u64>(loc18, 0x10) = v8;
                    At<void*>(loc18, 0x18) = (u8*)v7 + 0x10;
                    At<u64>(loc18, 0x20) = 0x0;
                    At<void*>(loc18, 0x28) = (u8*)v7 + 0x10;
                    u64 m34;
                    for (;;) {
                        u64 r1 = Fn_710133B23C((loc18 + 0x0));
                        u64 r2 = Fn_710133A978(self, a1, r1);
                        u64 m28;
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            m28 = r2;
                        } else {
                            u64 v9 = At<u64>((void*)r1, 0x20);
                            u32 v10 = self->mUnkC8;
                            u64 v11 = At<u64>((void*)v9, 0x38);
                            u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v10);
                            u64 r4 = Fn_CastEntity5F0D4C(r3);
                            u64 r5 = Fn_FindLinkedKind5ADAFC(r4, a1);
                            u64 m22;
                            if (r5 == 0) {
                                u64 r6 = Fn_Init133AB44(self, a1, (u8*)v11 + 0x3C);
                                u64 m4;
                                if ((((u32)r6 >> 0) & 1) == 0) {
                                    u64 r7 = Fn_ParamUserUnk18(r1);
                                    u64 v12 = self->mUnk30;
                                    u32 v13 = At<u32>((void*)r7, 0x0);
                                    At<u32>(loc8, 0x0) = v13;
                                    f32 v14 = At<f32>((void*)v12, 0x20);
                                    At<f32>(loc8, 0x4) = v14;
                                    u64 r8 = Fn_710133AD38((u8*)self + 0x200, (loc8 + 0x0));
                                    m4 = r8;
                                } else {
                                    u64 v15 = At<u64>((void*)v9, 0x38);
                                    f32 v16 = At<f32>((void*)v1, 0x3C);
                                    f32 v17 = At<f32>((void*)v1, 0x40);
                                    At<u64>(loc8, 0x0) = r1;
                                    f32 v18 = At<f32>((void*)v15, 0x3C);
                                    f32 v19 = At<f32>((void*)v15, 0x40);
                                    f32 t4 = v19 - v17;
                                    f32 v20 = At<f32>((void*)v1, 0x44);
                                    f32 t5 = v18 - v16;
                                    f32 v21 = At<f32>((void*)v15, 0x44);
                                    f32 t6 = t4 * t4;
                                    f32 t7 = v21 - v20;
                                    f32 t8 = __builtin_elementwise_fma(t5, t5, t6);
                                    f32 t9 = __builtin_elementwise_fma(t7, t7, t8);
                                    At<f32>(loc8, 0x8) = t9;
                                    u64 r9 = Fn_710133ACC0((u8*)self + 0xD8, (loc8 + 0x0));
                                    m4 = r9;
                                }
                                m22 = m4;
                            } else {
                                u64 v22 = At<u64>((void*)v9, 0x38);
                                f32 v23 = At<f32>((void*)v11, 0x3C);
                                f32 v24 = At<f32>((void*)v11, 0x40);
                                f32 v25 = At<f32>((void*)v22, 0x8);
                                f32 v26 = At<f32>((void*)v22, 0x18);
                                f32 v27 = At<f32>((void*)v22, 0x28);
                                u64 v28 = At<u64>((void*)r5, 0x38);
                                f32 v29 = At<f32>((void*)v28, 0x3C);
                                f32 v30 = At<f32>((void*)v28, 0x40);
                                f32 t10 = v30 - v24;
                                f32 v31 = At<f32>((void*)v11, 0x44);
                                f32 t11 = v29 - v23;
                                f32 v32 = At<f32>((void*)v28, 0x44);
                                f32 t12 = v32 - v31;
                                f32 t13 = v26 * t10;
                                f32 t14 = __builtin_elementwise_fma(t11, v25, t13);
                                f32 t15 = __builtin_elementwise_fma(t12, v27, t14);
                                u64 m16;
                                if (t15 <= 0.0f) {
                                    m16 = r5;
                                } else {
                                    u64 r10 = Fn_Init133AB44(self, a1, (u8*)v11 + 0x3C);
                                    u64 m10;
                                    if ((((u32)r10 >> 0) & 1) == 0) {
                                        u64 r11 = Fn_ParamUserUnk18(r1);
                                        u64 v33 = self->mUnk30;
                                        u32 v34 = At<u32>((void*)r11, 0x0);
                                        At<u32>(loc8, 0x0) = v34;
                                        f32 v35 = At<f32>((void*)v33, 0x20);
                                        At<f32>(loc8, 0x4) = v35;
                                        u64 r12 = Fn_710133AD38((u8*)self + 0x200, (loc8 + 0x0));
                                        m10 = r12;
                                    } else {
                                        u64 v36 = At<u64>((void*)v9, 0x38);
                                        f32 v37 = At<f32>((void*)v1, 0x3C);
                                        f32 v38 = At<f32>((void*)v1, 0x40);
                                        At<u64>(loc8, 0x0) = r1;
                                        f32 v39 = At<f32>((void*)v36, 0x3C);
                                        f32 v40 = At<f32>((void*)v36, 0x40);
                                        f32 t16 = v40 - v38;
                                        f32 v41 = At<f32>((void*)v1, 0x44);
                                        f32 t17 = v39 - v37;
                                        f32 v42 = At<f32>((void*)v36, 0x44);
                                        f32 t18 = t16 * t16;
                                        f32 t19 = v42 - v41;
                                        f32 t20 = __builtin_elementwise_fma(t17, t17, t18);
                                        f32 t21 = __builtin_elementwise_fma(t19, t19, t20);
                                        At<f32>(loc8, 0x8) = t21;
                                        u64 r13 = Fn_710133ACC0((u8*)self + 0xD8, (loc8 + 0x0));
                                        m10 = r13;
                                    }
                                    m16 = m10;
                                }
                                m22 = m16;
                            }
                            m28 = m22;
                        }
                        u32 v43 = (u32)At<u8>(loc18, 0x30);
                        if (v43 != 0) {
                            continue;
                        } else {
                            m34 = m28;
                            break;
                        }
                    }
                    m42 = m34;
                    break;
                } else {
                    u64 t22 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t22;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m42 = r0;
                        break;
                    }
                }
            }
        }
        m49 = m42;
    }
    u32 v44 = self->mUnkD8;
    u64 m90;
    if (v44 == 0) {
        m90 = m49;
    } else {
        u64 v45 = self->mUnk1F8;
        u64 m56;
        if ((s32)v44 < (s32)0x2u) {
            m56 = v45;
        } else {
            u64 t23 = (u64)&((Stride<16>*)(v45))[(u64)v44];
            Fn_710133ADC0(v45, t23);
            u64 v46 = self->mUnk1F8;
            m56 = v46;
        }
        u64 v47 = At<u64>((void*)m56, 0x0);
        u64 r15 = Fn_ParamUserUnk18(v47);
        u32 v48 = self->mUnkC4;
        u32 v49 = At<u32>((void*)r15, 0x0);
        u64 r16 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v48);
        u64 r17 = Fn_CastEntity673A64(r16);
        Fn_71003D9C68(r17, a1, v47);
        self->mUnk294 = 0x1;
        u64 r19 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v49);
        u64 r20 = Fn_71008E5654(r19);
        u64 m81;
        if (r20 == 0) {
            m81 = r20;
        } else {
            u64 r21 = Fn_FindEntity672904(r20, a1);
            u64 m73;
            if (r21 == 0) {
                m73 = r21;
            } else {
                u32 v50 = At<u32>((void*)r21, 0x18);
                self->mUnk290 = v50;
                u64 v51 = At<u64>((void*)r20, 0x38);
                f32 v52 = At<f32>((void*)v51, 0x0);
                f32 v53 = At<f32>((void*)v51, 0x20);
                f32 t24 = -(v53 * v3);
                f32 t25 = __builtin_elementwise_fma(-(v2), v52, t24);
                f32 t26 = (t25 >= 0.0f) ? 1.0f : -1.0f;
                u64 r22 = Fn_7100672DA4(r21, (u8*)a1 + 0x38);
                u64 r23 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r22);
                if (!(r23 == 0)) {
                    u64 v54 = At<u64>((void*)r23, 0x20);
                    if (!(v54 == 0)) {
                        u64 v55 = At<u64>((void*)v54, 0x38);
                        f32 t27 = -(v52);
                        f32 t28 = -(v53);
                        u64 v56 = At<u64>((void*)r20, 0x38);
                        f32 v57 = At<f32>((void*)v55, 0x3C);
                        f32 v58 = At<f32>((void*)v56, 0x3C);
                        f32 v59 = At<f32>((void*)v56, 0x44);
                        f32 t29 = v57 - v58;
                        f32 v60 = At<f32>((void*)v55, 0x44);
                        f32 t30 = v60 - v59;
                        f32 t31 = t30 * t28;
                        f32 t32 = __builtin_elementwise_fma(t29, t27, t31);
                        f32 t33 = (t32 >= 0.0f) ? 1.0f : -1.0f;
                        u32 t34 = (u32)((t26 == t33) ? 1 : 0);
                        self->mUnk294 = t34;
                    }
                }
                m73 = r23;
            }
            m81 = m73;
        }
        m90 = m81;
    }
    return m90;
}
