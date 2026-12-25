// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern const f32 G_71013BE780 __asm__("g_71013BE780");
extern const f32 G_71013BE918 __asm__("g_71013BE918");
Result Fn_71001C4968(void*, u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968") NOCAPTURE;
u64 Fn_710051B9C0(void*, void*, u64, void*, f32) __asm__("Fn_710051B9C0");
u64 Fn_Init50EE4C(void*, void*) __asm__("_Z10Init50EE4CP9Obj50EE4Cm");
u64 Fn_SlotUser11F7A8_IsItemUsable(void*, void*, u64) __asm__("_ZN14SlotUser11F7A812IsItemUsableEP15SlotWorld11F7A8P16SlotEntity11F7A8");

struct Obj352428 {
    u8 mPad0[0xDC];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x29F];
    u8 mUnk3A3;  // 0x3A3
    u8 mPad3A4[0x16C];
    u32 mUnk510;  // 0x510
    u8 mUnk514;  // 0x514
    u8 mPad515[0x3A];
    u8 mUnk54F;  // 0x54F
    u8 mPad550[0x3];
    u8 mUnk553;  // 0x553
    u8 mUnk554;  // 0x554
};

u64 Fn_7100352428(Obj352428* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100352428");

// 0x7100352428
u64 Fn_7100352428(Obj352428* self, u8* a1, u64 a2, f32 f0) {
    alignas(4) u8 locC[0x14];
    u32 v0 = (u32)self->mUnk553;
    if (v0 == 0) {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x78);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        if ((((u32)r0 >> 0) & 1) != 0) {
            return Fn_710051B9C0(self, a1, 0x1, (u8*)self + 0x530, f0);
        } else {
            return r0;
        }
    } else {
        u64 v6 = (u64)(s32)self->mUnk100;
        u64 v7 = self->mUnkF8;
        u64 t3 = (u64)&((Elem10*)((u8*)v7))[v6];
        u64 v8 = At<u64>((void*)t3, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x70);
        u64 r2 = ((u64 (*)(u64))v10)(v8);
        if ((((u32)r2 >> 0) & 1) != 0) {
            u32 v11 = self->mUnkDC;
            u64 m28;
            u64 m26;
            if ((u32)(v11 + 0x1u) == 0) {
                m28 = 0x0;
                m26 = r2;
            } else {
                u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v12 = At<u64>((void*)t6, 0x0);
                u64 m21;
                u64 m19;
                if (v12 == 0) {
                    m21 = 0x0;
                    m19 = r2;
                } else {
                    u32 v13 = At<u32>((void*)v12, 0x18);
                    u64 m14;
                    u64 m12;
                    if (v13 != v11) {
                        m14 = 0x0;
                        m12 = r2;
                    } else {
                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                        u32 t7 = (u32)(v14 & 0x6u);
                        u64 m7;
                        u64 m5;
                        if (t7 != 0x2u) {
                            m7 = 0x0;
                            m5 = r2;
                        } else {
                            u64 v15 = At<u64>((void*)v12, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            u64 r3 = ((u64 (*)(u64))v16)(v12);
                            u64 m0;
                            if ((u32)r3 != 0xD0368513u) {
                                m0 = 0x0;
                            } else {
                                m0 = v12;
                            }
                            m7 = m0;
                            m5 = r3;
                        }
                        m14 = m7;
                        m12 = m5;
                    }
                    m21 = m14;
                    m19 = m12;
                }
                m28 = m21;
                m26 = m19;
            }
            u32 v17 = (u32)self->mUnk54F;
            u64 m107;
            if (v17 == 0) {
                m107 = m26;
            } else {
                u64 r4 = Fn_SlotUser11F7A8_IsItemUsable((u8*)self + 0x170, a1, m28);
                u64 m104;
                if ((((u32)r4 >> 0) & 1) != 0) {
                    m104 = r4;
                } else {
                    u64 m101;
                    if ((((u32)a2 >> 0) & 1) != 0) {
                        u32 v18 = (u32)self->mUnk514;
                        void* m54;
                        if (v18 != 0) {
                            u64 v19 = At<u64>(a1, 0x10);
                            u64 v20 = At<u64>((void*)v19, 0x8);
                            u64 t8 = (u64)((u8*)v20) + 0x7F5D0ull;
                            u64 v21 = At<u64>((void*)t8, 0x0);
                            u64 v22 = (u64)(s32)At<u32>(self, 0x504);
                            u64 t9 = (u64)(v21 + (v22 << 4));
                            u64 v23 = (u64)(s32)At<u32>((void*)t9, 0x338);
                            if (!((u32)v23 == 0)) {
                                u64 t10 = (u64)(t9 + 0x338ull);
                                u64 t11 = (u64)(t9 + 0x340ull);
                                u64 v24 = At<u64>((void*)t9, 0x340);
                                u32 v25 = At<u32>(self, 0x500);
                                u64 t12 = (u64)(v23 + (v23 << 2));
                                u64 t13 = (u64)(t12 << 2);
                                u64 l0 = 0x0;
                                for (;;) {
                                    u64 t14 = (u64)((u8*)v24) + l0;
                                    u32 v26 = At<u32>((void*)t14, 0x0);
                                    if (v26 == v25) {
                                        u64 t15 = (u64)((u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x14u);
                                        u64 t16 = (u64)(t15 - 0x14ull);
                                        u64 t17 = (u64)(((__int128)(s64)l0 * (__int128)(s64)0x6666666666666667ull) >> 64);
                                        u64 t18 = (u64)((s64)t17 >> 3);
                                        u64 t19 = (u64)(t18 + (t17 >> 63));
                                        u64 m35;
                                        if ((u8*)t16 == (u8*)l0) {
                                            m35 = t19;
                                        } else {
                                            u64 t20 = (u64)(v24 + t19 * 0x14ull);
                                            u64 t21 = (u64)(v24 + l0);
                                            u64 l1 = t19;
                                            u64 l2 = 0x0;
                                            for (;;) {
                                                u64 t22 = (u64)(v24 + l2);
                                                u64 t23 = (u64)(t20 + l2);
                                                u64 t24 = (u64)(t22 + l0);
                                                u64 v27 = At<u64>((void*)t24, 0x14);
                                                u64 v28 = At<u64>((void*)t24, 0x1C);
                                                u32 v29 = At<u32>((void*)t24, 0x24);
                                                At<u32>((void*)t23, 0x10) = v29;
                                                At<u64>((void*)t23, 0x0) = v27;
                                                At<u64>((void*)t23, 0x8) = v28;
                                                u64 v30 = At<u64>((void*)t11, 0x0);
                                                u64 v31 = (u64)(s32)At<u32>((void*)t10, 0x0);
                                                u64 t25 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x14u);
                                                u64 t26 = (u64)(t21 + l2);
                                                u64 t27 = (u64)(t26 + 0x28ull);
                                                if ((u8*)t27 != (u8*)t25) {
                                                    u64 nl1 = (u64)((u64)l1 + 0x1);
                                                    u64 nl2 = (u64)((u64)l2 + 0x14);
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m35 = (u64)((u64)l1 + 0x1);
                                        }
                                        At<u32>((void*)t10, 0x0) = (u32)m35;
                                        break;
                                    } else {
                                        if (t13 != (u64)((u64)l0 + 0x14)) {
                                            l0 = (u64)((u64)l0 + 0x14);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            m54 = a1;
                        } else {
                            m54 = a1;
                        }
                        self->mUnk514 = 0x0;
                        u64 v32 = At<u64>((void*)m54, 0x10);
                        u64 v33 = At<u64>((void*)v32, 0x8);
                        u64 t28 = (u64)((u8*)v33) + 0x7F5D0ull;
                        u64 v34 = At<u64>((void*)t28, 0x0);
                        u64 v35 = At<u64>((void*)m28, 0x20);
                        u32 v36 = At<u32>((void*)v35, 0x18);
                        f32 v37 = G_71013BE918;
                        f32 v38 = G_71013BE780;
                        new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v34 + 0x338, (u64)v36, m54, 0x0, JUNK_X(4), 0.0f, v37, v38));
                        u64 v39 = At<u64>(locC, 0x0);
                        At<u64>(self, 0x500) = v39;
                        u32 v40 = (u32)self->mUnk514;
                        u64 v41 = At<u64>(locC, 0x8);
                        u32 v42 = At<u32>(locC, 0x10);
                        At<u64>(self, 0x508) = v41;
                        self->mUnk510 = v42;
                        if (!(v40 != 0)) {
                            self->mUnk514 = 0x1;
                        }
                        f32 v43 = At<f32>(self, 0x508);
                        u64 t29 = (u64)((u8*)m54) + 0x6F0268ull;
                        u64 v44 = At<u64>((void*)t29, 0x0);
                        f32 v45 = At<f32>((void*)v44, 0xA4);
                        u64 m59;
                        if (v45 >= v43) {
                            u64 r6 = Fn_Init50EE4C(self, m54);
                            m59 = r6;
                        } else {
                            u32 v46 = self->mUnkDC;
                            u64 t30 = (u64)((u64)v46 & 0x1FFFFull);
                            u64 t31 = (u64)((u64)(u64)m54 + (t30 << 4));
                            u64 t32 = (u64)((u8*)t31) + 0x570160ull;
                            u64 v47 = At<u64>((void*)t32, 0x0);
                            u64 v48 = At<u64>((void*)v47, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x10);
                            u64 r7 = ((u64 (*)(u64, f32, f32))v49)(v47, v45, v43);
                            u64 v50 = At<u64>((void*)v47, 0xA8);
                            u32 v51 = At<u32>((void*)v50, 0x18);
                            u64 m58;
                            if (v51 == 0) {
                                u64 v52 = At<u64>((void*)v50, 0x8);
                                u64 m57;
                                if (v52 == 0) {
                                    m57 = v52;
                                } else {
                                    u32 v53 = At<u32>((void*)v52, 0x10);
                                    u32 t33 = (u32)((v53 != 0x0u) ? 1 : 0);
                                    m57 = (u64)t33;
                                }
                                m58 = m57;
                            } else {
                                m58 = 0x1;
                            }
                            self->mUnk554 = (u8)(u32)m58;
                            m59 = r7;
                        }
                        m101 = m59;
                    } else {
                        u32 v54 = (u32)self->mUnk3A3;
                        u64 m98;
                        if (v54 != 0) {
                            m98 = r4;
                        } else {
                            u64 v55 = (u64)(s32)self->mUnk100;
                            u64 v56 = self->mUnkF8;
                            u64 t35 = (u64)&((Elem10*)((u8*)v56))[v55];
                            u64 v57 = At<u64>((void*)t35, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x0);
                            u64 v59 = At<u64>((void*)v58, 0xB0);
                            u64 r8 = ((u64 (*)(u64))v59)(v57);
                            u64 m95;
                            if ((((u32)r8 >> 0) & 1) != 0) {
                                m95 = r8;
                            } else {
                                u32 v60 = (u32)self->mUnk514;
                                void* m87;
                                if (v60 != 0) {
                                    u64 v61 = At<u64>(a1, 0x10);
                                    u64 v62 = At<u64>((void*)v61, 0x8);
                                    u64 t36 = (u64)((u8*)v62) + 0x7F5D0ull;
                                    u64 v63 = At<u64>((void*)t36, 0x0);
                                    u64 v64 = (u64)(s32)At<u32>(self, 0x504);
                                    u64 t37 = (u64)(v63 + (v64 << 4));
                                    u64 v65 = (u64)(s32)At<u32>((void*)t37, 0x338);
                                    if (!((u32)v65 == 0)) {
                                        u64 t38 = (u64)(t37 + 0x338ull);
                                        u64 t39 = (u64)(t37 + 0x340ull);
                                        u64 v66 = At<u64>((void*)t37, 0x340);
                                        u32 v67 = At<u32>(self, 0x500);
                                        u64 t40 = (u64)(v65 + (v65 << 2));
                                        u64 t41 = (u64)(t40 << 2);
                                        u64 l3 = 0x0;
                                        for (;;) {
                                            u64 t42 = (u64)((u8*)v66) + l3;
                                            u32 v68 = At<u32>((void*)t42, 0x0);
                                            if (v68 == v67) {
                                                u64 t43 = (u64)((u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x14u);
                                                u64 t44 = (u64)(t43 - 0x14ull);
                                                u64 t45 = (u64)(((__int128)(s64)l3 * (__int128)(s64)0x6666666666666667ull) >> 64);
                                                u64 t46 = (u64)((s64)t45 >> 3);
                                                u64 t47 = (u64)(t46 + (t45 >> 63));
                                                u64 m68;
                                                if ((u8*)t44 == (u8*)l3) {
                                                    m68 = t47;
                                                } else {
                                                    u64 t48 = (u64)(v66 + t47 * 0x14ull);
                                                    u64 t49 = (u64)(v66 + l3);
                                                    u64 l4 = t47;
                                                    u64 l5 = 0x0;
                                                    for (;;) {
                                                        u64 t50 = (u64)(v66 + l5);
                                                        u64 t51 = (u64)(t48 + l5);
                                                        u64 t52 = (u64)(t50 + l3);
                                                        u64 v69 = At<u64>((void*)t52, 0x14);
                                                        u64 v70 = At<u64>((void*)t52, 0x1C);
                                                        u32 v71 = At<u32>((void*)t52, 0x24);
                                                        At<u32>((void*)t51, 0x10) = v71;
                                                        At<u64>((void*)t51, 0x0) = v69;
                                                        At<u64>((void*)t51, 0x8) = v70;
                                                        u64 v72 = At<u64>((void*)t39, 0x0);
                                                        u64 v73 = (u64)(s32)At<u32>((void*)t38, 0x0);
                                                        u64 t53 = (u64)(v72 + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0x14u);
                                                        u64 t54 = (u64)(t49 + l5);
                                                        u64 t55 = (u64)(t54 + 0x28ull);
                                                        if ((u8*)t55 != (u8*)t53) {
                                                            u64 nl4 = (u64)((u64)l4 + 0x1);
                                                            u64 nl5 = (u64)((u64)l5 + 0x14);
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m68 = (u64)((u64)l4 + 0x1);
                                                }
                                                At<u32>((void*)t38, 0x0) = (u32)m68;
                                                break;
                                            } else {
                                                if (t41 != (u64)((u64)l3 + 0x14)) {
                                                    l3 = (u64)((u64)l3 + 0x14);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m87 = a1;
                                } else {
                                    m87 = a1;
                                }
                                self->mUnk514 = 0x0;
                                u64 v74 = At<u64>((void*)m87, 0x10);
                                u64 v75 = At<u64>((void*)v74, 0x8);
                                u64 t56 = (u64)((u8*)v75) + 0x7F5D0ull;
                                u64 v76 = At<u64>((void*)t56, 0x0);
                                u64 v77 = At<u64>((void*)m28, 0x20);
                                u32 v78 = At<u32>((void*)v77, 0x18);
                                f32 v79 = G_71013BE918;
                                f32 v80 = G_71013BE780;
                                new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v76 + 0x338, (u64)v78, m87, 0x0, JUNK_X(4), 0.0f, v79, v80));
                                u64 v81 = At<u64>(locC, 0x0);
                                At<u64>(self, 0x500) = v81;
                                u32 v82 = (u32)self->mUnk514;
                                u64 v83 = At<u64>(locC, 0x8);
                                u32 v84 = At<u32>(locC, 0x10);
                                At<u64>(self, 0x508) = v83;
                                self->mUnk510 = v84;
                                if (!(v82 != 0)) {
                                    self->mUnk514 = 0x1;
                                }
                                f32 v85 = At<f32>(self, 0x508);
                                u64 t57 = (u64)((u8*)m87) + 0x6F0268ull;
                                u64 v86 = At<u64>((void*)t57, 0x0);
                                f32 v87 = At<f32>((void*)v86, 0xA4);
                                u64 m92;
                                if (v87 >= v85) {
                                    u64 r10 = Fn_Init50EE4C(self, m87);
                                    m92 = r10;
                                } else {
                                    u32 v88 = self->mUnkDC;
                                    u64 t58 = (u64)((u64)v88 & 0x1FFFFull);
                                    u64 t59 = (u64)((u64)(u64)m87 + (t58 << 4));
                                    u64 t60 = (u64)((u8*)t59) + 0x570160ull;
                                    u64 v89 = At<u64>((void*)t60, 0x0);
                                    u64 v90 = At<u64>((void*)v89, 0x0);
                                    u64 v91 = At<u64>((void*)v90, 0x10);
                                    u64 r11 = ((u64 (*)(u64, f32, f32))v91)(v89, v87, v85);
                                    u64 v92 = At<u64>((void*)v89, 0xA8);
                                    u32 v93 = At<u32>((void*)v92, 0x18);
                                    u64 m91;
                                    if (v93 == 0) {
                                        u64 v94 = At<u64>((void*)v92, 0x8);
                                        u64 m90;
                                        if (v94 == 0) {
                                            m90 = v94;
                                        } else {
                                            u32 v95 = At<u32>((void*)v94, 0x10);
                                            u32 t61 = (u32)((v95 != 0x0u) ? 1 : 0);
                                            m90 = (u64)t61;
                                        }
                                        m91 = m90;
                                    } else {
                                        m91 = 0x1;
                                    }
                                    self->mUnk554 = (u8)(u32)m91;
                                    m92 = r11;
                                }
                                m95 = m92;
                            }
                            m98 = m95;
                        }
                        m101 = m98;
                    }
                    m104 = m101;
                }
                m107 = m104;
            }
            return m107;
        } else {
            u64 v96 = (u64)(s32)self->mUnk100;
            u64 v97 = self->mUnkF8;
            u64 t63 = (u64)&((Elem10*)((u8*)v97))[v96];
            u64 v98 = At<u64>((void*)t63, 0x0);
            u64 v99 = At<u64>((void*)v98, 0x0);
            u64 v100 = At<u64>((void*)v99, 0x78);
            u64 r12 = ((u64 (*)(u64))v100)(v98);
            if ((((u32)r12 >> 0) & 1) != 0) {
                return Fn_710051B9C0(self, a1, 0x1, (u8*)self + 0x530, f0);
            } else {
                return r12;
            }
        }
    }
}
