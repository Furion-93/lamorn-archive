// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100414640(u64, void*) __asm__("Fn_7100414640");
Pair2 Fn_71005BB568(void*, void*, void*) __asm__("Fn_71005BB568");
Pair2 Fn_7100657C50(u64, void*) __asm__("Fn_7100657C50");
Pair2 Fn_71007E9150(void*, void*, void*, u64) __asm__("Fn_71007E9150");
void Fn_7100E858B8(u64, void*) __asm__("Fn_7100E858B8");

struct Obj29C50 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x504];
    u64 mUnk558;  // 0x558
    u8 mPad560[0x8];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u8 mPad578[0x10];
    u32 mUnk588;  // 0x588
    u8 mPad58C[0x504];
    u64 mUnkA90;  // 0xA90
    u8 mPadA98[0x8];
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
    u8 mPadAB0[0x10];
    u32 mUnkAC0;  // 0xAC0
    u8 mPadAC4[0x584];
    u16 mUnk1048;  // 0x1048
    u16 mUnk104A;  // 0x104A
    u8 mPad104C[0x18];
    u32 mUnk1064;  // 0x1064
    u8 mPad1068[0x48];
    u64 mUnk10B0;  // 0x10B0
};

u32 Fn_7100029C50(Obj29C50* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100029C50");

// 0x7100029C50
u32 Fn_7100029C50(Obj29C50* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x480];
    u64 v0 = self->mUnk568;
    u64 v1 = self->mUnk570;
    At<u32>(loc8, 0xC) = (u32)a2;
    At<u32>(loc20, 0x214) = 0x0;
    At<u32>(loc20, 0x10) = 0x0;
    u64 m69;
    u64 m70;
    if ((u8*)v0 == (u8*)v1) {
        m69 = (u64)(u64)self;
        m70 = (u64)(u64)a1;
    } else {
        u64 m58;
        u64 m59;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x10);
            u64 v3 = At<u64>((void*)l11, 0x18);
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v4 = At<u32>((void*)v2, 0x3DB4);
            u64 m45;
            u64 m43;
            u64 m44;
            if (v4 != 0x2u) {
                u64 v5 = At<u64>((void*)l11, 0x8);
                m45 = v5;
                m43 = l8;
                m44 = l9;
            } else {
                Fn_7100E858B8(v2, a1);
                u64 v6 = self->mUnk28;
                u64 v7 = self->mUnk38;
                u64 v8 = At<u64>((void*)v6, 0x0);
                u64 v9 = At<u64>((void*)v7, 0x0);
                self->mUnk28 = v8;
                At<u64>((void*)v6, 0x0) = 0x0;
                At<u64>((void*)v6, 0x10) = v7;
                At<u64>((void*)v6, 0x18) = v2;
                At<u64>((void*)v6, 0x20) = v3;
                At<u64>((void*)v6, 0x8) = v9;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 + 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = At<u64>(self, 0x30);
                if (!((u8*)v10 != (u8*)v7)) {
                    At<void*>(self, 0x30) = (u8*)v6 + 0x8;
                }
                u64 v11 = At<u64>((void*)v6, 0x8);
                At<void*>((void*)v11, 0x8) = (u8*)v6 + 0x8;
                u64 v12 = At<u64>((void*)v6, 0x10);
                At<void*>((void*)v12, 0x0) = (u8*)v6 + 0x8;
                u32 v13 = self->mUnk50;
                u32 t8 = (u32)(v13 + 0x1u);
                self->mUnk50 = t8;
                u64 v14 = (u64)(s32)At<u32>(loc20, 0x214);
                u64 v15 = At<u64>((void*)v2, 0x10);
                u64 v16 = At<u64>((void*)v2, 0x18);
                u64 t9 = (u64)((u64)(u64)((loc20 + 0x218)) + (v14 << 4));
                At<u64>((void*)t9, 0x0) = v15;
                At<u64>((void*)t9, 0x8) = v16;
                u32 v17 = At<u32>(loc20, 0x214);
                u32 t10 = (u32)(v17 + 0x1u);
                At<u32>(loc20, 0x214) = t10;
                u32 v18 = At<u32>(a1, 0x6F0924);
                self->mUnk1064 = v18;
                Floats4f r1 = Fn_7100414640(v2, a1);
                u32 v19 = At<u32>((void*)v2, 0xC);
                At<u32>(loc20, 0x0) = v19;
                u64 v20 = self->mUnk10B0;
                u64 m17;
                u64 m18;
                if (v20 == 0) {
                    m17 = 0x0;
                    m18 = 0x0;
                } else {
                    u64 m10;
                    u64 m11;
                    f32 l17 = r1.f0;
                    f32 l18 = r1.f1;
                    f32 l19 = r1.f2;
                    f32 l20 = r1.f3;
                    u64 l21 = v20;
                    for (;;) {
                        u64 v21 = At<u64>((void*)l21, 0x18);
                        u64 v22 = At<u64>((void*)l21, 0x20);
                        u64 v23 = At<u64>((void*)l21, 0x28);
                        u64 t11 = (u64)(v21 + (u64)((s64)v23 >> 1));
                        u64 m4;
                        if ((((u32)v23 >> 0) & 1) == 0) {
                            m4 = v22;
                        } else {
                            u64 v24 = At<u64>((void*)t11, 0x0);
                            u64 t12 = (u64)((u8*)v24) + v22;
                            u64 v25 = At<u64>((void*)t12, 0x0);
                            m4 = v25;
                        }
                        u64 v26 = At<u64>((void*)l21, 0x10);
                        Floats4f r2 = ((Floats4f (*)(u64, void*, void*))m4)(t11, a1, (loc20 + 0x0));
                        if (v26 != 0) {
                            f32 nl17 = r2.f0;
                            f32 nl18 = r2.f1;
                            f32 nl19 = r2.f2;
                            f32 nl20 = r2.f3;
                            u64 nl21 = v26;
                            l17 = nl17;
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            m10 = 0x0;
                            m11 = 0x0;
                            break;
                        }
                    }
                    m17 = m10;
                    m18 = m11;
                }
                u64 v27 = At<u64>((void*)l11, 0x8);
                u64 v28 = self->mUnk568;
                u64 m20;
                if ((u8*)v28 != (u8*)l11) {
                    m20 = v27;
                } else {
                    self->mUnk568 = v27;
                    u64 v29 = At<u64>((void*)l11, 0x8);
                    m20 = v29;
                }
                u64 v30 = At<u64>((void*)l11, 0x0);
                At<u64>((void*)v30, 0x8) = m20;
                u64 v31 = At<u64>((void*)l11, 0x0);
                u64 v32 = At<u64>((void*)l11, 0x8);
                At<u64>((void*)v32, 0x0) = v31;
                u64 v33 = At<u64>((void*)l11, 0x18);
                u32 m22;
                for (;;) {
                    u32 t13 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)(t13 - 0x1u);
                    u32 t15 = t13;
                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t16 != 0) {
                        continue;
                    } else {
                        m22 = t14;
                        break;
                    }
                }
                u64 m27;
                u64 m28;
                if ((s32)m22 <= (s32)0x0u) {
                    u64 v34 = At<u64>((void*)l11, 0x18);
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    Pair2 p3 = ((Pair2 (*)(u64))v36)(v34);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m27 = r3;
                    m28 = y3;
                } else {
                    m27 = m17;
                    m28 = m18;
                }
                u64 v37 = self->mUnk558;
                if (!(v37 > l11)) {
                    if (!((u64)(u64)((u8*)v37 + 0x500) <= l11)) {
                        u64 v38 = At<u64>(self, 0x560);
                        At<u64>((void*)l11, -0x8) = v38;
                        At<void*>(self, 0x560) = (u8*)l11 - 0x8;
                    }
                }
                u32 v39 = self->mUnk588;
                u32 t17 = (u32)(v39 - 0x1u);
                self->mUnk588 = t17;
                u64 t18 = (u64)((u8*)v2) + 0x3EC8ull;
                u32 v40 = (u32)At<u8>((void*)t18, 0x0);
                u64 m37;
                u64 m38;
                if (v40 == 0) {
                    m37 = m27;
                    m38 = m28;
                } else {
                    u32 v41 = At<u32>((void*)v2, 0xC);
                    At<u32>(loc20, 0x0) = v41;
                    Pair2 p4 = Fn_71005BB568(self, a1, (loc20 + 0x0));
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m37 = r4;
                    m38 = y4;
                }
                m45 = v27;
                m43 = m37;
                m44 = m38;
            }
            u32 m46;
            for (;;) {
                u32 t19 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t20 = (u32)(t19 - 0x1u);
                u32 t21 = t19;
                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t22 != 0) {
                    continue;
                } else {
                    m46 = t20;
                    break;
                }
            }
            u64 m52;
            u64 m53;
            if ((s32)m46 <= (s32)0x0u) {
                u64 v42 = At<u64>((void*)v3, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64))v43)(v3);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m52 = r5;
                m53 = y5;
            } else {
                m52 = m43;
                m53 = m44;
            }
            u64 v44 = self->mUnk570;
            if ((u8*)m45 != (u8*)v44) {
                u64 nl8 = m52;
                u64 nl9 = m53;
                u64 nl11 = m45;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m58 = m52;
                m59 = m53;
                break;
            }
        }
        m69 = m58;
        m70 = m59;
    }
    u64 v45 = self->mUnkAA0;
    At<void*>(loc8, 0x0) = (u8*)a1 + 0x6F0924;
    u64 v46 = self->mUnkAA8;
    if (!((u8*)v45 == (u8*)v46)) {
        u64 t23 = (u64)((u64)(u64)self + 0x1008ull);
        At<void*>(loc8, 0x10) = (loc20 + 0x14);
        u64 l22 = m69;
        u64 l23 = m70;
        u64 l24 = v45;
        for (;;) {
            u64 v47 = At<u64>((void*)l24, 0x10);
            u64 v48 = At<u64>((void*)l24, 0x18);
            u64 t24 = (u64)(v47 + 0x3EC9ull);
            for (;;) {
                u32 t25 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                u32 t26 = (u32)(t25 + 0x1u);
                u32 t27 = t25;
                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t28 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v49 = At<u32>((void*)v47, 0x3DB4);
            u64 m112;
            u64 m109;
            u64 m110;
            if (v49 != 0x6u) {
                u64 v50 = At<u64>((void*)l24, 0x8);
                m112 = v50;
                m109 = l22;
                m110 = l23;
            } else {
                Pair2 p6 = Fn_7100657C50(v47, a1);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                u32 v51 = At<u32>((void*)v47, 0xC);
                if (!((u32)(v51 + 0x1u) == 0)) {
                    u64 t29 = (u64)((u64)v51 & 0xFFFFull);
                    u64 t30 = (u64)&((u16*)(t23))[t29];
                    u32 v52 = (u32)At<u16>((void*)t30, 0x0);
                    if (!(v52 != 0x20u)) {
                        u32 v53 = (u32)self->mUnk104A;
                        u32 t31 = (u32)(v51 & 0xFFFFu);
                        if (!(v53 == t31)) {
                            u32 v54 = (u32)self->mUnk1048;
                            if (v54 == 0x20u) {
                                self->mUnk1048 = (u16)t31;
                            }
                            if (!(v53 == 0x20u)) {
                                u64 t32 = (u64)&((u16*)(t23))[(u64)v53];
                                At<u16>((void*)t32, 0x0) = (u16)t31;
                            }
                            self->mUnk104A = (u16)t31;
                        }
                    }
                }
                u64 v55 = At<u64>((void*)v47, 0x10);
                u64 v56 = At<u64>((void*)v47, 0x18);
                u32 v57 = (u32)At<u8>((void*)t24, 0x0);
                u32 v58 = (u32)At<u8>((void*)t24, 0x1);
                At<u64>(loc20, 0x0) = v55;
                At<u64>(loc20, 0x8) = v56;
                u64 v59 = self->mUnkAA0;
                u64 v60 = At<u64>((void*)l24, 0x8);
                u64 m78;
                if ((u8*)v59 != (u8*)l24) {
                    m78 = v60;
                } else {
                    self->mUnkAA0 = v60;
                    u64 v61 = At<u64>((void*)l24, 0x8);
                    m78 = v61;
                }
                u64 v62 = At<u64>((void*)l24, 0x0);
                At<u64>((void*)v62, 0x8) = m78;
                u64 v63 = At<u64>((void*)l24, 0x0);
                u64 v64 = At<u64>((void*)l24, 0x8);
                At<u64>((void*)v64, 0x0) = v63;
                u64 v65 = At<u64>((void*)l24, 0x18);
                u32 m80;
                for (;;) {
                    u32 t33 = __atomic_load_n((u32*)((u8*)v65 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t34 = (u32)(t33 - 0x1u);
                    u32 t35 = t33;
                    u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v65 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t36 != 0) {
                        continue;
                    } else {
                        m80 = t34;
                        break;
                    }
                }
                u64 m85;
                u64 m86;
                if ((s32)m80 <= (s32)0x0u) {
                    u64 v66 = At<u64>((void*)l24, 0x18);
                    u64 v67 = At<u64>((void*)v66, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x8);
                    Pair2 p7 = ((Pair2 (*)(u64))v68)(v66);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    m85 = r7;
                    m86 = y7;
                } else {
                    m85 = r6;
                    m86 = y6;
                }
                u64 v69 = self->mUnkA90;
                if (!(v69 > l24)) {
                    if (!((u64)(u64)((u8*)v69 + 0x500) <= l24)) {
                        u64 v70 = At<u64>(self, 0xA98);
                        At<u64>((void*)l24, -0x8) = v70;
                        At<void*>(self, 0xA98) = (u8*)l24 - 0x8;
                    }
                }
                u32 v71 = self->mUnkAC0;
                u32 t37 = (u32)(v71 - 0x1u);
                self->mUnkAC0 = t37;
                u64 v72 = (u64)(s32)At<u32>(loc20, 0x10);
                u64 v73 = At<u64>(loc8, 0x10);
                u64 v74 = At<u64>(loc20, 0x0);
                u64 t38 = (u64)&((Stride<16>*)(v73))[v72];
                u64 v75 = At<u64>(loc20, 0x8);
                At<u64>((void*)t38, 0x0) = v74;
                At<u64>((void*)t38, 0x8) = v75;
                u32 v76 = At<u32>(loc20, 0x10);
                u32 t39 = (u32)(v76 + 0x1u);
                At<u32>(loc20, 0x10) = t39;
                u32 t40 = (u32)(v58 | v57);
                u64 m107;
                u64 m108;
                if (t40 == 0) {
                    m107 = m85;
                    m108 = m86;
                } else {
                    u32 v77 = At<u32>(loc8, 0xC);
                    u64 m101;
                    u64 m102;
                    if (v77 != 0x1u) {
                        m101 = m85;
                        m102 = m86;
                    } else {
                        u64 v78 = At<u64>(loc8, 0x0);
                        u32 v79 = At<u32>((void*)v78, 0x14);
                        u64 m95;
                        u64 m96;
                        if (v79 != 0) {
                            m95 = m85;
                            m96 = m86;
                        } else {
                            Pair2 p8 = Fn_71007E9150(self, a1, (loc20 + 0x0), (u64)v57);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m95 = r8;
                            m96 = y8;
                        }
                        m101 = m95;
                        m102 = m96;
                    }
                    m107 = m101;
                    m108 = m102;
                }
                m112 = v60;
                m109 = m107;
                m110 = m108;
            }
            u32 m114;
            for (;;) {
                u32 t41 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                u32 t42 = (u32)(t41 - 0x1u);
                u32 t43 = t41;
                u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t44 != 0) {
                    continue;
                } else {
                    m114 = t42;
                    break;
                }
            }
            u64 m116;
            u64 m117;
            if ((s32)m114 <= (s32)0x0u) {
                u64 v80 = At<u64>((void*)v48, 0x0);
                u64 v81 = At<u64>((void*)v80, 0x8);
                Pair2 p9 = ((Pair2 (*)(u64))v81)(v48);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                m116 = r9;
                m117 = y9;
            } else {
                m116 = m109;
                m117 = m110;
            }
            u64 v82 = self->mUnkAA8;
            if ((u8*)m112 != (u8*)v82) {
                u64 nl22 = m116;
                u64 nl23 = m117;
                u64 nl24 = m112;
                l22 = nl22;
                l23 = nl23;
                l24 = nl24;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v83 = self->mUnk588;
    u32 v84 = self->mUnkAC0;
    u32 t45 = (u32)(v83 | v84);
    u32 t46 = (u32)((t45 != 0x0u) ? 1 : 0);
    return t46;
}
