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

extern const u32 G_71013BE99C __asm__("g_71013BE99C");
extern const u32 G_71013BEAB0 __asm__("g_71013BEAB0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6DF78C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC60];
    u32 mUnkC88;  // 0xC88
    u8 mPadC8C[0x4];
    u64 mUnkC90;  // 0xC90
    u8 mPadC98[0x48];
    u32 mUnkCE0;  // 0xCE0
    u8 mPadCE4[0x28];
    u32 mUnkD0C;  // 0xD0C
};

void Fn_71006DF78C(Obj6DF78C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006DF78C");

// 0x71006DF78C
void Fn_71006DF78C(Obj6DF78C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnkCE0;
    if (!(v0 == (u32)a2)) {
        u32 t0 = (u32)(v0 - 0x4u);
        self->mUnkCE0 = (u32)a2;
        if (t0 >= 0x2u) {
            u64 m30;
            if (v0 != 0x2u) {
                m30 = a2;
            } else {
                u64 v1 = self->mUnk20;
                u32 v2 = G_71013BEAB0;
                u32 v3 = self->mUnk18;
                At<u32>(loc8, 0x0) = v3;
                u64 v4 = At<u64>((void*)v1, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r0 = Fn_memcpy((loc8 + 0x4), v4, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v5 = self->mUnk10;
                u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x30);
                if (!((u32)v6 == 0)) {
                    u64 v7 = At<u64>((void*)v5, 0x38);
                    u64 t5 = (u64)(v6 << 6);
                    f32 l0 = r0.f0;
                    f32 l1 = r0.f1;
                    f32 l2 = r0.f2;
                    f32 l3 = r0.f3;
                    u64 l4 = 0x0;
                    u64 l5 = v7;
                    u64 l6 = t5;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l5, 0x0);
                        u64 m6;
                        if (v8 != v2) {
                            m6 = l4;
                        } else {
                            Pair2 p1 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            m6 = y1;
                        }
                        u64 t6 = (u64)(l6 - 0x40ull);
                        if (l6 != 0x40ull) {
                            u64 nl4 = m6;
                            u64 nl5 = (u64)((u64)l5 + 0x40);
                            u64 nl6 = t6;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v9 = At<u64>(loc8, 0x40);
                u32 m19;
                u32 t8 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m19 = t8;
                if ((s32)m19 <= (s32)0x0u) {
                    u64 v10 = At<u64>(loc8, 0x40);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                    u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                    ((void (*)(u64))v12)(v10);  // cold
                }
                u32 v13 = self->mUnkCE0;
                m30 = (u64)v13;
            }
            u32 t11 = (u32)((u32)m30 - 0x4u);
            if (t11 < 0x2u) {
                if (!(v0 == 0x4u)) {
                    u64 v14 = (u64)(s32)self->mUnkC88;
                    if (!((u32)v14 == 0)) {
                        u64 v15 = self->mUnkC90;
                        u64 t12 = (u64)(v15 + (v14 << 5));
                        u64 l7 = m30;
                        u64 l8 = v15;
                        for (;;) {
                            u64 v16 = At<u64>((void*)l8, 0x0);
                            u64 v17 = At<u64>((void*)l8, 0x8);
                            u64 v18 = At<u64>((void*)l8, 0x10);
                            u64 t13 = (u64)(v16 + (u64)((s64)v18 >> 1));
                            u64 m31;
                            if ((((u32)v18 >> 0) & 1) == 0) {
                                m31 = v17;
                            } else {
                                u64 v19 = At<u64>((void*)t13, 0x0);
                                u64 t14 = (u64)((u8*)v19) + v17;
                                u64 v20 = At<u64>((void*)t14, 0x0);
                                m31 = v20;
                            }
                            ((void (*)(u64, u64, u64))m31)(t13, a1, l7);
                            if ((u8*)((u64)l8 + 0x20) != (u8*)t12) {
                                l8 = (u64)((u64)l8 + 0x20);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v21 = self->mUnk20;
                    u32 v22 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v22;
                    u64 v23 = At<u64>((void*)v21, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats4f r4 = Fn_memcpy((loc8 + 0x4), v23, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v24 = self->mUnk10;
                    u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x30);
                    if (!((u32)v25 == 0)) {
                        u64 v26 = At<u64>((void*)v24, 0x38);
                        u64 t19 = (u64)(v25 << 6);
                        f32 l9 = r4.f0;
                        f32 l10 = r4.f1;
                        f32 l11 = r4.f2;
                        f32 l12 = r4.f3;
                        u64 l13 = 0x0;
                        u64 l14 = v26;
                        u64 l15 = t19;
                        for (;;) {
                            u32 v27 = At<u32>((void*)l14, 0x0);
                            u64 m51;
                            if (v27 != 0xDA468A35u) {
                                m51 = l13;
                            } else {
                                Pair2 p5 = Fn_FireConnection(self, a1, l14, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                m51 = y5;
                            }
                            u64 t20 = (u64)(l15 - 0x40ull);
                            if (l15 != 0x40ull) {
                                u64 nl13 = m51;
                                u64 nl14 = (u64)((u64)l14 + 0x40);
                                u64 nl15 = t20;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v28 = At<u64>(loc8, 0x40);
                    u32 m65;
                    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m65 = t22;
                    if ((s32)m65 <= (s32)0x0u) {
                        u64 v29 = At<u64>(loc8, 0x40);  // cold
                        u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                        u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                        ((void (*)(u64))v31)(v29);  // cold
                    }
                }
            } else {
                if ((u32)m30 == 0x2u) {
                    u64 v32 = self->mUnk20;
                    u32 v33 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v33;
                    u64 v34 = At<u64>((void*)v32, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats4f r7 = Fn_memcpy((loc8 + 0x4), v34, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v35 = self->mUnk10;
                    u64 v36 = (u64)(s32)At<u32>((void*)v35, 0x30);
                    if (!((u32)v36 == 0)) {
                        u64 v37 = At<u64>((void*)v35, 0x38);
                        u64 t29 = (u64)(v36 << 6);
                        f32 l16 = r7.f0;
                        f32 l17 = r7.f1;
                        f32 l18 = r7.f2;
                        f32 l19 = r7.f3;
                        u64 l20 = 0x0;
                        u64 l21 = v37;
                        u64 l22 = t29;
                        for (;;) {
                            u32 v38 = At<u32>((void*)l21, 0x0);
                            u64 m83;
                            if (v38 != 0x323EC8A4u) {
                                m83 = l20;
                            } else {
                                Pair2 p8 = Fn_FireConnection(self, a1, l21, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                m83 = y8;
                            }
                            u64 t30 = (u64)(l22 - 0x40ull);
                            if (l22 != 0x40ull) {
                                u64 nl20 = m83;
                                u64 nl21 = (u64)((u64)l21 + 0x40);
                                u64 nl22 = t30;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v39 = At<u64>(loc8, 0x40);
                    u32 m97;
                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m97 = t32;
                    if ((s32)m97 <= (s32)0x0u) {
                        u64 v40 = At<u64>(loc8, 0x40);  // cold
                        u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                        u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                        ((void (*)(u64))v42)(v40);  // cold
                    }
                } else {
                    if (!((u32)m30 != 0x1u)) {
                        self->mUnkD0C = 0x0;
                        At<u64>(self, 0xD04) = 0x0;
                    }
                }
            }
        } else {
            if ((u32)a2 == 0x5u) {
                if (!(v0 == 0x4u)) {
                    u64 v43 = (u64)(s32)self->mUnkC88;
                    if (!((u32)v43 == 0)) {
                        u64 v44 = self->mUnkC90;
                        u64 t35 = (u64)(v44 + (v43 << 5));
                        f32 l23 = f0;
                        f32 l24 = f1;
                        f32 l25 = f2;
                        f32 l26 = f3;
                        f32 l27 = f4;
                        f32 l28 = f5;
                        f32 l29 = f6;
                        f32 l30 = f7;
                        u64 l31 = (u64)(u64)self;
                        u64 l32 = a2;
                        u64 l33 = v44;
                        u64 l34 = a3;
                        u64 l35 = a4;
                        u64 l36 = a5;
                        u64 l37 = a6;
                        u64 l38 = a7;
                        for (;;) {
                            u64 v45 = At<u64>((void*)l33, 0x0);
                            u64 v46 = At<u64>((void*)l33, 0x8);
                            u64 v47 = At<u64>((void*)l33, 0x10);
                            u64 t36 = (u64)(v45 + (u64)((s64)v47 >> 1));
                            u64 m116;
                            if ((((u32)v47 >> 0) & 1) == 0) {
                                m116 = v46;
                            } else {
                                u64 v48 = At<u64>((void*)t36, 0x0);
                                u64 t37 = (u64)((u8*)v48) + v46;
                                u64 v49 = At<u64>((void*)t37, 0x0);
                                m116 = v49;
                            }
                            Floats4f r10 = ((Floats4f (*)(u64, u64))m116)(t36, a1);
                            if ((u8*)((u64)l33 + 0x20) != (u8*)t35) {
                                f32 nl23 = r10.f0;
                                f32 nl24 = r10.f1;
                                f32 nl25 = r10.f2;
                                f32 nl26 = r10.f3;
                                u64 nl31 = 0x0;
                                u64 nl33 = (u64)((u64)l33 + 0x20);
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                l31 = nl31;
                                l33 = nl33;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v50 = self->mUnk20;
                    u32 v51 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v51;
                    u64 v52 = At<u64>((void*)v50, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats4f r11 = Fn_memcpy((loc8 + 0x4), v52, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v53 = self->mUnk10;
                    u64 v54 = (u64)(s32)At<u32>((void*)v53, 0x30);
                    if (!((u32)v54 == 0)) {
                        u64 v55 = At<u64>((void*)v53, 0x38);
                        u64 t42 = (u64)(v54 << 6);
                        f32 l39 = r11.f0;
                        f32 l40 = r11.f1;
                        f32 l41 = r11.f2;
                        f32 l42 = r11.f3;
                        u64 l43 = 0x0;
                        u64 l44 = v55;
                        u64 l45 = t42;
                        for (;;) {
                            u32 v56 = At<u32>((void*)l44, 0x0);
                            u64 m137;
                            if (v56 != 0xDA468A35u) {
                                m137 = l43;
                            } else {
                                Pair2 p12 = Fn_FireConnection(self, a1, l44, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                m137 = y12;
                            }
                            u64 t43 = (u64)(l45 - 0x40ull);
                            if (l45 != 0x40ull) {
                                u64 nl43 = m137;
                                u64 nl44 = (u64)((u64)l44 + 0x40);
                                u64 nl45 = t43;
                                l43 = nl43;
                                l44 = nl44;
                                l45 = nl45;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v57 = At<u64>(loc8, 0x40);
                    u32 m151;
                    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m151 = t45;
                    if ((s32)m151 <= (s32)0x0u) {
                        u64 v58 = At<u64>(loc8, 0x40);  // cold
                        u64 v59 = At<u64>((void*)v58, 0x0);  // cold
                        u64 v60 = At<u64>((void*)v59, 0x8);  // cold
                        ((void (*)(u64))v60)(v58);  // cold
                    }
                }
            } else {
                u64 v61 = self->mUnk20;
                u32 v62 = G_71013BE99C;
                u32 v63 = self->mUnk18;
                At<u32>(loc8, 0x0) = v63;
                u64 v64 = At<u64>((void*)v61, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r14 = Fn_memcpy((loc8 + 0x4), v64, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v65 = self->mUnk10;
                u64 v66 = (u64)(s32)At<u32>((void*)v65, 0x30);
                if (!((u32)v66 == 0)) {
                    u64 v67 = At<u64>((void*)v65, 0x38);
                    u64 t52 = (u64)(v66 << 6);
                    f32 l46 = r14.f0;
                    f32 l47 = r14.f1;
                    f32 l48 = r14.f2;
                    f32 l49 = r14.f3;
                    u64 l50 = 0x0;
                    u64 l51 = v67;
                    u64 l52 = t52;
                    for (;;) {
                        u32 v68 = At<u32>((void*)l51, 0x0);
                        u64 m169;
                        if (v68 != v62) {
                            m169 = l50;
                        } else {
                            Pair2 p15 = Fn_FireConnection(self, a1, l51, (loc8 + 0x38), (loc8 + 0x0));
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            m169 = y15;
                        }
                        u64 t53 = (u64)(l52 - 0x40ull);
                        if (l52 != 0x40ull) {
                            u64 nl50 = m169;
                            u64 nl51 = (u64)((u64)l51 + 0x40);
                            u64 nl52 = t53;
                            l50 = nl50;
                            l51 = nl51;
                            l52 = nl52;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v69 = At<u64>(loc8, 0x40);
                u32 m182;
                u32 t55 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m182 = t55;
                if ((s32)m182 <= (s32)0x0u) {
                    u64 v70 = At<u64>(loc8, 0x40);  // cold
                    u64 v71 = At<u64>((void*)v70, 0x0);  // cold
                    u64 v72 = At<u64>((void*)v71, 0x8);  // cold
                    ((void (*)(u64))v72)(v70);  // cold
                }
                u32 v73 = self->mUnkCE0;
                u32 t58 = (u32)(v73 - 0x4u);
                if (t58 < 0x2u) {
                    if (!(v0 == 0x4u)) {
                        u64 v74 = (u64)(s32)self->mUnkC88;
                        if (!((u32)v74 == 0)) {
                            u64 v75 = self->mUnkC90;
                            u64 t59 = (u64)(v75 + (v74 << 5));
                            u64 l53 = (u64)v73;
                            u64 l54 = v75;
                            for (;;) {
                                u64 v76 = At<u64>((void*)l54, 0x0);
                                u64 v77 = At<u64>((void*)l54, 0x8);
                                u64 v78 = At<u64>((void*)l54, 0x10);
                                u64 t60 = (u64)(v76 + (u64)((s64)v78 >> 1));
                                u64 m188;
                                if ((((u32)v78 >> 0) & 1) == 0) {
                                    m188 = v77;
                                } else {
                                    u64 v79 = At<u64>((void*)t60, 0x0);
                                    u64 t61 = (u64)((u8*)v79) + v77;
                                    u64 v80 = At<u64>((void*)t61, 0x0);
                                    m188 = v80;
                                }
                                ((void (*)(u64, u64, u64))m188)(t60, a1, l53);
                                if ((u8*)((u64)l54 + 0x20) != (u8*)t59) {
                                    l54 = (u64)((u64)l54 + 0x20);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v81 = self->mUnk20;
                        u32 v82 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v82;
                        u64 v83 = At<u64>((void*)v81, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Floats4f r18 = Fn_memcpy((loc8 + 0x4), v83, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v84 = self->mUnk10;
                        u64 v85 = (u64)(s32)At<u32>((void*)v84, 0x30);
                        if (!((u32)v85 == 0)) {
                            u64 v86 = At<u64>((void*)v84, 0x38);
                            u64 t66 = (u64)(v85 << 6);
                            f32 l55 = r18.f0;
                            f32 l56 = r18.f1;
                            f32 l57 = r18.f2;
                            f32 l58 = r18.f3;
                            u64 l59 = 0x0;
                            u64 l60 = v86;
                            u64 l61 = t66;
                            for (;;) {
                                u32 v87 = At<u32>((void*)l60, 0x0);
                                u64 m208;
                                if (v87 != 0xDA468A35u) {
                                    m208 = l59;
                                } else {
                                    Pair2 p19 = Fn_FireConnection(self, a1, l60, (loc8 + 0x38), (loc8 + 0x0));
                                    u64 r19 = p19.x;
                                    u64 y19 = p19.y;
                                    m208 = y19;
                                }
                                u64 t67 = (u64)(l61 - 0x40ull);
                                if (l61 != 0x40ull) {
                                    u64 nl59 = m208;
                                    u64 nl60 = (u64)((u64)l60 + 0x40);
                                    u64 nl61 = t67;
                                    l59 = nl59;
                                    l60 = nl60;
                                    l61 = nl61;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v88 = At<u64>(loc8, 0x40);
                        u32 m223;
                        u32 t69 = __atomic_sub_fetch((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m223 = t69;
                        if ((s32)m223 <= (s32)0x0u) {
                            u64 v89 = At<u64>(loc8, 0x40);  // cold
                            u64 v90 = At<u64>((void*)v89, 0x0);  // cold
                            u64 v91 = At<u64>((void*)v90, 0x8);  // cold
                            ((void (*)(u64))v91)(v89);  // cold
                        }
                    }
                } else {
                    if (v73 == 0x2u) {
                        u64 v92 = self->mUnk20;
                        u32 v93 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v93;
                        u64 v94 = At<u64>((void*)v92, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Floats4f r21 = Fn_memcpy((loc8 + 0x4), v94, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v95 = self->mUnk10;
                        u64 v96 = (u64)(s32)At<u32>((void*)v95, 0x30);
                        if (!((u32)v96 == 0)) {
                            u64 v97 = At<u64>((void*)v95, 0x38);
                            u64 t76 = (u64)(v96 << 6);
                            f32 l62 = r21.f0;
                            f32 l63 = r21.f1;
                            f32 l64 = r21.f2;
                            f32 l65 = r21.f3;
                            u64 l66 = 0x0;
                            u64 l67 = v97;
                            u64 l68 = t76;
                            for (;;) {
                                u32 v98 = At<u32>((void*)l67, 0x0);
                                u64 m242;
                                if (v98 != 0x323EC8A4u) {
                                    m242 = l66;
                                } else {
                                    Pair2 p22 = Fn_FireConnection(self, a1, l67, (loc8 + 0x38), (loc8 + 0x0));
                                    u64 r22 = p22.x;
                                    u64 y22 = p22.y;
                                    m242 = y22;
                                }
                                u64 t77 = (u64)(l68 - 0x40ull);
                                if (l68 != 0x40ull) {
                                    u64 nl66 = m242;
                                    u64 nl67 = (u64)((u64)l67 + 0x40);
                                    u64 nl68 = t77;
                                    l66 = nl66;
                                    l67 = nl67;
                                    l68 = nl68;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v99 = At<u64>(loc8, 0x40);
                        u32 m257;
                        u32 t79 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m257 = t79;
                        if ((s32)m257 <= (s32)0x0u) {
                            u64 v100 = At<u64>(loc8, 0x40);  // cold
                            u64 v101 = At<u64>((void*)v100, 0x0);  // cold
                            u64 v102 = At<u64>((void*)v101, 0x8);  // cold
                            ((void (*)(u64))v102)(v100);  // cold
                        }
                    } else {
                        if (!(v73 != 0x1u)) {
                            self->mUnkD0C = 0x0;
                            At<u64>(self, 0xD04) = 0x0;
                        }
                    }
                }
            }
        }
    }
}
