// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF992[] __asm__("g_71013BF992");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017B00E0[] __asm__("g_71017B00E0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_710018BDA8(u64, u64, void*, u64, u64) __asm__("Fn_710018BDA8");
u64 Fn_710018EBE0() __asm__("Fn_710018EBE0");
Floats4f Fn_71004E5870(void*, u64, void*) __asm__("Fn_71004E5870");
void Fn_7100648838(void*, u64) __asm__("Fn_7100648838");
void Fn_710064D1A0(u64) __asm__("Fn_710064D1A0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init64866C(u64, u64) __asm__("_Z10Init64866CP9Obj64866CPh");
void Fn_ReservePodElems6487A8(void*, u64) __asm__("_Z21ReservePodElems6487A8P12PodElemArrayILm2EEm");
void Fn_U32GrowVector_Grow2(u64, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct Obj648028 {
    u8 mPad0[0x98];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x30];
    u64 mUnk130;  // 0x130
};

void Fn_7100648028(Obj648028* self, u8* a1) __asm__("Fn_7100648028");

// 0x7100648028
void Fn_7100648028(Obj648028* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    alignas(16) u8 loc40[0x220];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x50);
    At<void*>(loc8, 0x30) = (u8*)self + 0xC0;
    Fn_ConfigArray_Reserve((u8*)self + 0xC0, v0);
    At<void*>(loc8, 0x28) = (u8*)self + 0xD0;
    Fn_ReservePodElems6487A8((u8*)self + 0xD0, v0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x50);
    At<void*>(loc8, 0x20) = a1;
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>(loc8, 0x20);
        u64 v3 = At<u64>((void*)v2, 0x58);
        u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l0 = v3;
        for (;;) {
            u64 v4 = (u64)(s32)self->mUnkC0;
            u32 v5 = At<u32>((void*)l0, 0x0);
            u64 v6 = self->mUnkC8;
            u64 m6;
            if ((s32)(u32)v4 < (s32)0x1u) {
                m6 = v6;
            } else {
                u64 t1 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                u64 m3;
                u64 l2 = v6;
                u64 l3 = t1;
                for (;;) {
                    u64 t2 = (u64)(l3 >> 1);
                    u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t4 = (u64)(l3 + t3);
                    u64 t5 = (u64)&((f32*)(l2))[t2];
                    u32 v7 = At<u32>((void*)t5, 0x0);
                    u64 t6 = (u64)((v7 < v5) ? t4 : t2);
                    u64 t7 = (u64)((v7 < v5) ? (u64)((u64)t5 + 0x4) : l2);
                    if ((s64)t6 > (s64)0x0ull) {
                        u64 nl2 = t7;
                        u64 nl3 = t6;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m3 = t7;
                        break;
                    }
                }
                m6 = m3;
            }
            u32 v8 = self->mUnkC4;
            u32 t8 = (u32)((u32)v4 + 0x1u);
            u32 v9 = At<u32>((void*)l0, 0x14);
            u64 v10 = self->mUnkD8;
            if (t8 > v8) {
                u64 v11 = At<u64>(loc8, 0x30);  // cold
                Fn_U32GrowVector_Grow2(v11, 0x1);  // cold
            }
            u64 t9 = (u64)(m6 - v6);
            u64 t10 = (u64)((s64)t9 >> 2);
            u64 t11 = (u64)(~t10);
            if (!((s64)(u64)(t11 + v4) < 0)) {
                u64 l5 = v4;
                for (;;) {
                    u64 v12 = self->mUnkC8;
                    u64 t12 = (u64)&((f32*)(v12))[l5];
                    u32 v13 = At<u32>((void*)t12, -0x4);
                    At<u32>((void*)t12, 0x0) = v13;
                    if (t10 != (u64)((u64)l5 - 0x1)) {
                        l5 = (u64)((u64)l5 - 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v14 = self->mUnkC8;
            u64 t13 = (u64)&((f32*)(v14))[t10];
            At<u32>((void*)t13, 0x0) = v5;
            u32 v15 = self->mUnkC0;
            u64 v16 = self->mUnkD8;
            u32 t14 = (u32)(v15 + 0x1u);
            self->mUnkC0 = t14;
            u32 v17 = self->mUnkD0;
            u32 v18 = self->mUnkD4;
            u64 t15 = (u64)(s32)v17;
            u32 t16 = (u32)((u32)t15 + 0x1u);
            if (t16 > v18) {
                u64 v19 = At<u64>(loc8, 0x28);  // cold
                Fn_710064D1A0(v19);  // cold
            }
            u64 t17 = (u64)&((u16*)(v10))[t10];
            u64 t18 = (u64)(t17 - v16);
            u64 t19 = (u64)((s64)t18 >> 1);
            u64 t20 = (u64)(~t19);
            if (!((s64)(u64)(t20 + t15) < 0)) {
                u64 l6 = t15;
                for (;;) {
                    u64 v20 = self->mUnkD8;
                    u64 t21 = (u64)&((u16*)(v20))[l6];
                    u32 v21 = (u32)At<u16>((void*)t21, -0x2);
                    At<u16>((void*)t21, 0x0) = (u16)v21;
                    if (t19 != (u64)((u64)l6 - 0x1)) {
                        l6 = (u64)((u64)l6 - 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v22 = self->mUnkD8;
            u64 t22 = (u64)&((u16*)(v22))[t19];
            At<u16>((void*)t22, 0x0) = (u16)v9;
            u32 v23 = self->mUnkD0;
            u32 t23 = (u32)(v23 + 0x1u);
            self->mUnkD0 = t23;
            if ((u64)((u64)l0 + 0x18) != t0) {
                u64 nl0 = (u64)((u64)l0 + 0x18);
                l0 = nl0;
                continue;
            } else {
                break;
            }
        }
    }
    u64 r4 = Fn_710018EBE0();
    u64 v24 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x28) = r4;
    At<void*>(loc8, 0x10) = (u8*)self + 0xF0;
    u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x30);
    Fn_7100648838((u8*)self + 0xF0, v25);
    u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x30);
    Floats4f r6 = Fn_71004E5870((u8*)self + 0x128, v26, G_71013CB294);
    u32 v27 = At<u32>((void*)v24, 0x30);
    if (!(v27 == 0)) {
        At<void*>(loc8, 0x30) = (loc40 + 0x190);
        At<void*>(loc8, 0x18) = (loc40 + 0x1A8);
        At<void*>(loc8, 0x0) = (loc40 + 0x8);
        At<void*>(loc8, 0x8) = (loc40 + 0x1A0);
        u64 l13 = v24;
        u64 l14 = 0x50;
        u64 l15 = (u64)(u64)G_71017B00E0;
        u64 l16 = 0x0;
        u64 l17 = (u64)v27;
        for (;;) {
            u64 v28 = At<u64>((void*)l13, 0x38);
            u64 t24 = (u64)(v28 + l16 * 0x14ull);
            u64 v29 = (u64)(s32)self->mUnk98;
            u64 v30 = self->mUnkA0;
            u32 v31 = At<u32>((void*)t24, 0x0);
            u64 m33;
            if ((s32)(u32)v29 < (s32)0x1u) {
                m33 = v30;
            } else {
                u64 t25 = (u64)(v29 & 0x3FFFFFFFFFFFFFFFull);
                u64 m27;
                u64 l18 = v30;
                u64 l19 = t25;
                for (;;) {
                    u64 t26 = (u64)(l19 >> 1);
                    u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
                    u64 t28 = (u64)(l19 + t27);
                    u64 t29 = (u64)&((f32*)(l18))[t26];
                    u32 v32 = At<u32>((void*)t29, 0x0);
                    u64 t30 = (u64)((v32 < v31) ? t28 : t26);
                    u64 t31 = (u64)((v32 < v31) ? (u64)((u64)t29 + 0x4) : l18);
                    if ((s64)t30 > (s64)0x0ull) {
                        u64 nl18 = t31;
                        u64 nl19 = t30;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        m27 = t31;
                        break;
                    }
                }
                m33 = m27;
            }
            u64 t32 = (u64)&((f32*)(v30))[v29];
            u64 m35;
            if (t32 == m33) {
                m35 = t32;
            } else {
                u32 v33 = At<u32>((void*)m33, 0x0);
                u64 m34;
                if (v33 <= v31) {
                    m34 = m33;
                } else {
                    m34 = t32;
                }
                m35 = m34;
            }
            u64 m138;
            u64 m135;
            u64 m136;
            u64 m137;
            if ((u8*)t32 == (u8*)m35) {
                m138 = l17;
                m135 = l13;
                m136 = l14;
                m137 = l15;
            } else {
                u64 v34 = self->mUnkB0;
                u64 m132;
                u64 m129;
                u64 m130;
                u64 m131;
                if (v34 == 0) {
                    m132 = l17;
                    m129 = l13;
                    m130 = l14;
                    m131 = l15;
                } else {
                    u64 t33 = (u64)(m35 - v30);
                    u64 t34 = (u64)((s64)t33 >> 2);
                    u64 v35 = At<u64>(loc8, 0x30);
                    u64 t35 = (u64)(v34 + t34 * l14);
                    u32 v36 = At<u32>((void*)t35, 0x0);
                    At<u64>(loc40, 0x188) = l15;
                    At<u64>((void*)v35, 0x0) = 0x0;
                    At<u64>((void*)v35, 0x8) = 0x0;
                    At<void*>(loc40, 0x1A0) = G_71013BF992;
                    u64 v37 = At<u64>(loc8, 0x18);
                    u64 t36 = (u64)(s32)v36;
                    At<u64>((void*)v37, 0x0) = 0x0;
                    At<u64>((void*)v37, 0x8) = 0x0;
                    u64 m41;
                    if ((s32)v36 < (s32)0x1u) {
                        m41 = 0x0;  // cold
                    } else {
                        u64 t37 = (u64)((t36 & 0xFFFFFFFF) << 1);
                        u64 r7 = Fn_AllocTagged(t37, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u64 l20 = 0x0;
                        for (;;) {
                            u64 t38 = (u64)&((u16*)(r7))[l20];
                            At<u16>((void*)t38, 0x0) = 0x5F;
                            if (t36 != (u64)((u64)l20 + 0x1)) {
                                l20 = (u64)((u64)l20 + 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v38 = At<u64>(loc40, 0x198);
                        At<u32>(loc40, 0x190) = 0x0;
                        if (v38 != 0) {
                            u64 v39 = At<u64>(G_710182C348, 0x10);
                            u64 v40 = At<u64>(G_710182C348, 0);
                            u64 t39 = (u64)(v38 - v40);
                            u64 t40 = (u64)(t39 >> 17);
                            u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                            u64 t42 = (u64)((u8*)v39) + t41;
                            u64 v41 = At<u64>((void*)t42, 0x0);
                            u64 v42 = At<u64>(G_710182C348, 0x20);
                            u64 t43 = (u64)((v41 == 0x0ull) ? v42 : v41);
                            if (!(t43 == 0)) {
                                u64 v43 = At<u64>((void*)t43, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x30);
                                ((u64 (*)(u64, u64))v44)(t43, v38);
                            }
                        }
                        m41 = r7;
                    }
                    At<u64>(loc40, 0x198) = m41;
                    At<u32>(loc40, 0x190) = v36;
                    At<u32>(loc40, 0x194) = v36;
                    bool m64;
                    if (v36 == 0) {
                        m64 = 0x0;
                    } else {
                        bool m62;
                        bool l21 = 0x0;
                        u64 l22 = 0x0;
                        for (;;) {
                            u64 v45 = At<u64>((void*)t35, 0x30);
                            u64 t44 = (u64)(l22 * 0x14ull);
                            u64 v46 = (u64)(s32)self->mUnkC0;
                            u64 t45 = (u64)((u8*)v45) + t44;
                            u32 v47 = At<u32>((void*)t45, 0x0);
                            u64 v48 = self->mUnkC8;
                            u64 m48;
                            if ((s32)(u32)v46 < (s32)0x1u) {
                                m48 = v48;
                            } else {
                                u64 t46 = (u64)(v46 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m42;
                                u64 l23 = v48;
                                u64 l24 = t46;
                                for (;;) {
                                    u64 t47 = (u64)(l24 >> 1);
                                    u64 t48 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l24 >> 1));
                                    u64 t49 = (u64)(l24 + t48);
                                    u64 t50 = (u64)&((f32*)(l23))[t47];
                                    u32 v49 = At<u32>((void*)t50, 0x0);
                                    u64 t51 = (u64)((v49 < v47) ? t49 : t47);
                                    u64 t52 = (u64)((v49 < v47) ? (u64)((u64)t50 + 0x4) : l23);
                                    if ((s64)t51 > (s64)0x0ull) {
                                        u64 nl23 = t52;
                                        u64 nl24 = t51;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        m42 = t52;
                                        break;
                                    }
                                }
                                m48 = m42;
                            }
                            u64 t53 = (u64)&((f32*)(v48))[v46];
                            bool m57;
                            if ((u8*)t53 == (u8*)m48) {
                                m57 = l21;
                            } else {
                                u32 v50 = At<u32>((void*)m48, 0x0);
                                bool m53;
                                if (v50 <= v47) {
                                    u64 v51 = self->mUnkD8;  // cold
                                    bool m50;  // cold
                                    if (v51 == 0) {  // cold
                                        m50 = l21;  // cold
                                    } else {
                                        u64 t54 = (u64)(m48 - v48);  // cold
                                        u64 t55 = (u64)((s64)t54 >> 1);  // cold
                                        u64 t56 = (u64)((u8*)v51) + t55;  // cold
                                        u32 v52 = (u32)At<u16>((void*)t56, 0x0);  // cold
                                        u64 v53 = At<u64>(loc40, 0x198);  // cold
                                        u64 t57 = (u64)&((u16*)(v53))[l22];  // cold
                                        At<u16>((void*)t57, 0x0) = (u16)v52;  // cold
                                        m50 = 0x1;  // cold
                                    }
                                    m53 = m50;  // cold
                                } else {
                                    m53 = l21;
                                }
                                m57 = m53;
                            }
                            if ((u64)((u64)l22 + 0x1) != t36) {
                                bool nl21 = m57;
                                u64 nl22 = (u64)((u64)l22 + 0x1);
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            } else {
                                m62 = m57;
                                break;
                            }
                        }
                        m64 = m62;
                    }
                    u64 v54 = At<u64>(loc8, 0x20);
                    u64 v55 = At<u64>(loc8, 0x28);
                    if (!(v55 == 0)) {
                        u64 t58 = (u64)(v34 + t34 * 0x50ull);
                        u64 v56 = At<u64>((void*)t58, 0x48);
                        if (v56 != 0) {
                            u64 t59 = (u64)(v34 + t34 * 0x50ull);
                            u64 v57 = At<u64>(loc8, 0x28);
                            u64 v58 = At<u64>(loc8, 0x8);
                            u64 v59 = At<u64>((void*)t59, 0x38);
                            At<u32>(loc40, 0x0) = 0x0;
                            Fn_710018BDA8(v57, v59, (loc40 + 0x0), 0x0, v58);
                            u32 v60 = At<u32>(loc40, 0x0);
                            if (!((s32)v60 < (s32)0x1u)) {
                                u64 l26 = 0x0;
                                for (;;) {
                                    u64 v61 = At<u64>(loc8, 0x0);
                                    u64 t60 = (u64)(v61 + (l26 << 6));
                                    u32 v62 = (u32)At<u8>((void*)t60, 0x38);
                                    if (v62 != 0) {
                                        u64 v63 = At<u64>((void*)t60, 0x28);  // cold
                                        if (!(v63 == 0)) {
                                            u32 m67;  // cold
                                            u32 t61 = __atomic_fetch_sub((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                            m67 = (u32)(t61 != 0x1u);  // cold
                                            if (!(m67 != 0)) {
                                                u64 v64 = At<u64>((void*)t60, 0x28);  // cold
                                                Fn_Free(v64);  // cold
                                            }
                                        }
                                    }
                                    u64 v65 = (u64)(s32)At<u32>(loc40, 0x0);
                                    if ((s64)(u64)((u64)l26 + 0x1) >= (s64)v65) {
                                        break;
                                    } else {
                                        u64 nl26 = (u64)((u64)l26 + 0x1);
                                        l26 = nl26;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                    if (!(!m64)) {
                        u64 v66 = At<u64>(loc8, 0x10);
                        u64 v67 = (u64)(s32)At<u32>((void*)v66, 0x0);
                        if (!(l16 >= v67)) {
                            u64 v68 = self->mUnkF8;
                            u64 t65 = (u64)(v68 + l16 * 0x30ull);
                            u64 v69 = At<u64>(loc8, 0x30);
                            u64 t66 = (u64)(t65 + 0x8ull);
                            Fn_Init64866C(t66, v69);
                            u64 v70 = At<u64>((void*)t65, 0x20);
                            if (v70 != 0) {
                                u64 v71 = At<u64>(loc40, 0x1A8);  // cold
                                if (v70 == v71) {  // cold
                                    u64 v72 = At<u64>(loc40, 0x1A0);  // cold
                                    u64 t67 = (u64)(v68 + l16 * 0x30ull);  // cold
                                    At<u64>((void*)t65, 0x18) = v72;  // cold
                                    u64 v73 = At<u64>(loc40, 0x1B0);  // cold
                                    At<u64>((void*)t67, 0x28) = v73;  // cold
                                } else {
                                    u32 m84;  // cold
                                    u32 t68 = __atomic_fetch_sub((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m84 = (u32)(t68 != 0x1u);  // cold
                                    if (!(m84 != 0)) {
                                        u64 v74 = At<u64>((void*)t65, 0x20);  // cold
                                        Fn_Free(v74);  // cold
                                    }
                                    u64 v75 = At<u64>(loc40, 0x1A8);  // cold
                                    u64 t72 = (u64)(v68 + l16 * 0x30ull);  // cold
                                    At<u64>((void*)t65, 0x20) = v75;  // cold
                                    u64 v76 = At<u64>(loc40, 0x1A0);  // cold
                                    At<u64>((void*)t65, 0x18) = v76;  // cold
                                    u64 v77 = At<u64>(loc40, 0x1B0);  // cold
                                    At<u64>((void*)t72, 0x28) = v77;  // cold
                                    if (!(v75 == 0)) {  // cold
                                        __atomic_add_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    }
                                }
                            } else {
                                u64 v78 = At<u64>(loc40, 0x1A8);
                                u64 t77 = (u64)(v68 + l16 * 0x30ull);
                                At<u64>((void*)t65, 0x20) = v78;
                                u64 v79 = At<u64>(loc40, 0x1A0);
                                At<u64>((void*)t65, 0x18) = v79;
                                u64 v80 = At<u64>(loc40, 0x1B0);
                                At<u64>((void*)t77, 0x28) = v80;
                                if (!(v78 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                            }
                        }
                        u64 v81 = self->mUnk130;
                        u64 t82 = (u64)(v81 + l16 * 0x14ull);
                        u64 v82 = At<u64>((void*)t24, 0x0);
                        u64 v83 = At<u64>((void*)t24, 0x8);
                        u32 v84 = At<u32>((void*)t24, 0x10);
                        At<u32>((void*)t82, 0x10) = v84;
                        At<u64>((void*)t82, 0x0) = v82;
                        At<u64>((void*)t82, 0x8) = v83;
                    }
                    u64 v85 = At<u64>(loc40, 0x1A8);
                    At<void*>(loc40, 0x188) = G_71017B00E0;
                    if (v85 != 0) {
                        u32 m119;
                        u32 t83 = __atomic_fetch_sub((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m119 = (u32)(t83 != 0x1u);
                        if (!(m119 != 0)) {
                            u64 v86 = At<u64>(loc40, 0x1A8);
                            Fn_Free(v86);
                        }
                    }
                    u64 v87 = At<u64>(loc40, 0x198);
                    if (v87 != 0) {
                        u64 v88 = At<u64>(G_710182C348, 0x10);
                        u64 v89 = At<u64>(G_710182C348, 0);
                        u64 t87 = (u64)(v87 - v89);
                        u64 t88 = (u64)(t87 >> 17);
                        u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
                        u64 t90 = (u64)((u8*)v88) + t89;
                        u64 v90 = At<u64>((void*)t90, 0x0);
                        u64 v91 = At<u64>(G_710182C348, 0x20);
                        u64 t91 = (u64)((v90 == 0x0ull) ? v91 : v90);
                        if (!(t91 == 0)) {
                            u64 v92 = At<u64>((void*)t91, 0x0);
                            u64 v93 = At<u64>((void*)v92, 0x30);
                            ((u64 (*)(u64, u64))v93)(t91, v87);
                        }
                    }
                    u32 v94 = At<u32>((void*)v54, 0x30);
                    m132 = (u64)v94;
                    m129 = v54;
                    m130 = 0x50;
                    m131 = (u64)(u64)G_71017B00E0;
                }
                m138 = m132;
                m135 = m129;
                m136 = m130;
                m137 = m131;
            }
            if ((u64)((u64)l16 + 0x1) < (u64)(s32)(u32)m138) {
                u64 nl13 = m135;
                u64 nl14 = m136;
                u64 nl15 = m137;
                u64 nl16 = (u64)((u64)l16 + 0x1);
                u64 nl17 = m138;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
    }
}
