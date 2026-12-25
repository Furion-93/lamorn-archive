// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018330E8[] __asm__("g_71018330E8") __attribute__((aligned(8)));
extern u8 G_71018330F0[] __asm__("g_71018330F0") __attribute__((aligned(8)));
extern u8 G_7101833100[] __asm__("g_7101833100") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00");
void Fn_Init47445C(void*, u64) __asm__("_Z10Init47445CP9Obj47445Cm");

struct Obj474060 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x1C];
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x78];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x28];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x28];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x28];
    u64 mUnk168;  // 0x168
    u8 mPad170[0x28];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x28];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x38];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x60];
    u64 mUnk270;  // 0x270
};

u64 Fn_7100474060(Obj474060* self) __asm__("Fn_7100474060");

// 0x7100474060
u64 Fn_7100474060(Obj474060* self) {
    u64 v0 = self->mUnk38;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>(self, 0x40);
        u32 v2 = At<u32>((void*)v1, 0x8);
        u64 m20;
        if (v2 != 0x2u) {
            m20 = v1;
        } else {
            u64 v3 = (u64)(s32)At<u32>(G_71018330E8, 0);
            u64 m13;
            if ((u32)v3 == 0) {
                m13 = v1;
            } else {
                u32 v4 = self->mUnk5C;
                u64 v5 = At<u64>(G_71018330F0, 0);
                u64 v6 = At<u64>(self, 0x4C);
                u64 m6;
                u64 l0 = v3;
                u64 l1 = (u64)((u64)v5 + 0x10);
                u64 l2 = 0x0;
                for (;;) {
                    u64 v7 = At<u64>((void*)l1, -0x10);
                    if (v6 != v7) {
                        u64 t0 = (u64)(l0 - 0x1ull);
                        if (l0 == 0x1ull) {
                            m6 = v1;
                            break;
                        } else {
                            u64 nl0 = t0;
                            u64 nl1 = (u64)((u64)l1 + 0x14);
                            u64 nl2 = (u64)((u64)l2 - 0x10);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        }
                    } else {
                        u64 v8 = At<u64>(self, 0x54);
                        u64 v9 = At<u64>((void*)l1, -0x8);
                        if (v8 != v9) {
                            u64 t1 = (u64)(l0 - 0x1ull);
                            if (l0 == 0x1ull) {
                                m6 = v1;
                                break;
                            } else {
                                u64 nl0 = t1;
                                u64 nl1 = (u64)((u64)l1 + 0x14);
                                u64 nl2 = (u64)((u64)l2 - 0x10);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        } else {
                            u32 v10 = At<u32>((void*)l1, 0x0);
                            if (v4 != v10) {
                                u64 t2 = (u64)(l0 - 0x1ull);
                                if (l0 == 0x1ull) {
                                    m6 = v1;
                                    break;
                                } else {
                                    u64 nl0 = t2;
                                    u64 nl1 = (u64)((u64)l1 + 0x14);
                                    u64 nl2 = (u64)((u64)l2 - 0x10);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                }
                            } else {
                                u64 v11 = At<u64>(G_7101833100, 0);
                                if (v11 == 0) {
                                    m6 = v1;
                                    break;
                                } else {
                                    u64 t3 = (u64)(v11 - l2);
                                    Fn_Init47445C(G_71018330E8, t3);
                                    u64 v12 = At<u64>(self, 0x40);
                                    m6 = v12;
                                    break;
                                }
                            }
                        }
                    }
                }
                m13 = m6;
            }
            m20 = m13;
        }
        u32 m22;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)m20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t5;
        if ((s32)m22 <= (s32)0x0u) {
            u64 v13 = At<u64>(self, 0x40);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v13);
        }
        self->mUnk38 = 0x0;
        At<void*>(self, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefAtWarm1((u8*)self + 0x270);
    u64 v20 = self->mUnk208;
    if (v20 != 0) {
        u64 v21 = At<u64>(G_710182C348, 0x10);
        u64 v22 = At<u64>(G_710182C348, 0);
        u64 t16 = (u64)(v20 - v22);
        u64 t17 = (u64)(t16 >> 17);
        u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
        u64 t19 = (u64)((u8*)v21) + t18;
        u64 v23 = At<u64>((void*)t19, 0x0);
        u64 v24 = At<u64>(G_710182C348, 0x20);
        u64 t20 = (u64)((v23 == 0x0ull) ? v24 : v23);
        if (!(t20 == 0)) {
            u64 v25 = At<u64>((void*)t20, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x30);
            ((void (*)(u64, u64))v26)(t20, v20);
        }
    }
    u64 v27 = self->mUnk1C8;
    u64 v28 = At<u64>(self, 0x1B8);
    if ((u8*)v28 != (u8*)v27) {
        if (!(v27 == 0)) {
            u64 v29 = At<u64>(G_710182C348, 0x10);
            u64 v30 = At<u64>(G_710182C348, 0);
            u64 t21 = (u64)(v27 - v30);
            u64 t22 = (u64)(t21 >> 17);
            u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
            u64 t24 = (u64)((u8*)v29) + t23;
            u64 v31 = At<u64>((void*)t24, 0x0);
            u64 v32 = At<u64>(G_710182C348, 0x20);
            u64 t25 = (u64)((v31 == 0x0ull) ? v32 : v31);
            if (!(t25 == 0)) {
                u64 v33 = At<u64>((void*)t25, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x30);
                ((void (*)(u64, u64))v34)(t25, v27);
            }
        }
    } else {
        At<void*>(self, 0x1B8) = (u8*)self + 0x1B0;
    }
    u64 v35 = self->mUnk198;
    u64 v36 = At<u64>(self, 0x188);
    if (v36 != v35) {
        if (!(v35 == 0)) {
            u64 v37 = At<u64>(G_710182C348, 0x10);
            u64 v38 = At<u64>(G_710182C348, 0);
            u64 t26 = (u64)(v35 - v38);
            u64 t27 = (u64)(t26 >> 17);
            u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
            u64 t29 = (u64)((u8*)v37) + t28;
            u64 v39 = At<u64>((void*)t29, 0x0);
            u64 v40 = At<u64>(G_710182C348, 0x20);
            u64 t30 = (u64)((v39 == 0x0ull) ? v40 : v39);
            if (!(t30 == 0)) {
                u64 v41 = At<u64>((void*)t30, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x30);
                ((void (*)(u64, u64))v42)(t30, v35);
            }
        }
    } else {
        At<void*>(self, 0x188) = (u8*)self + 0x180;
    }
    u64 v43 = self->mUnk168;
    u64 v44 = At<u64>(self, 0x158);
    if (v44 != v43) {
        if (!(v43 == 0)) {
            u64 v45 = At<u64>(G_710182C348, 0x10);
            u64 v46 = At<u64>(G_710182C348, 0);
            u64 t31 = (u64)(v43 - v46);
            u64 t32 = (u64)(t31 >> 17);
            u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
            u64 t34 = (u64)((u8*)v45) + t33;
            u64 v47 = At<u64>((void*)t34, 0x0);
            u64 v48 = At<u64>(G_710182C348, 0x20);
            u64 t35 = (u64)((v47 == 0x0ull) ? v48 : v47);
            if (!(t35 == 0)) {
                u64 v49 = At<u64>((void*)t35, 0x0);
                u64 v50 = At<u64>((void*)v49, 0x30);
                ((void (*)(u64, u64))v50)(t35, v43);
            }
        }
    } else {
        At<void*>(self, 0x158) = (u8*)self + 0x150;
    }
    u64 v51 = self->mUnk138;
    u64 v52 = At<u64>(self, 0x128);
    if (v52 != v51) {
        if (!(v51 == 0)) {
            u64 v53 = At<u64>(G_710182C348, 0x10);
            u64 v54 = At<u64>(G_710182C348, 0);
            u64 t36 = (u64)(v51 - v54);
            u64 t37 = (u64)(t36 >> 17);
            u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
            u64 t39 = (u64)((u8*)v53) + t38;
            u64 v55 = At<u64>((void*)t39, 0x0);
            u64 v56 = At<u64>(G_710182C348, 0x20);
            u64 t40 = (u64)((v55 == 0x0ull) ? v56 : v55);
            if (!(t40 == 0)) {
                u64 v57 = At<u64>((void*)t40, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x30);
                ((void (*)(u64, u64))v58)(t40, v51);
            }
        }
    } else {
        At<void*>(self, 0x128) = (u8*)self + 0x120;
    }
    u64 v59 = self->mUnk108;
    u64 v60 = At<u64>(self, 0xF8);
    if (v60 != v59) {
        if (!(v59 == 0)) {
            u64 v61 = At<u64>(G_710182C348, 0x10);
            u64 v62 = At<u64>(G_710182C348, 0);
            u64 t41 = (u64)(v59 - v62);
            u64 t42 = (u64)(t41 >> 17);
            u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
            u64 t44 = (u64)((u8*)v61) + t43;
            u64 v63 = At<u64>((void*)t44, 0x0);
            u64 v64 = At<u64>(G_710182C348, 0x20);
            u64 t45 = (u64)((v63 == 0x0ull) ? v64 : v63);
            if (!(t45 == 0)) {
                u64 v65 = At<u64>((void*)t45, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x30);
                ((void (*)(u64, u64))v66)(t45, v59);
            }
        }
    } else {
        At<void*>(self, 0xF8) = (u8*)self + 0xF0;
    }
    u64 v67 = self->mUnkD8;
    u64 v68 = At<u64>(self, 0xC8);
    u64 m165;
    if (v68 != v67) {
        u64 m159;
        if (v67 == 0) {
            m159 = v67;
        } else {
            u64 v69 = At<u64>(G_710182C348, 0x10);
            u64 v70 = At<u64>(G_710182C348, 0);
            u64 t46 = (u64)(v67 - v70);
            u64 t47 = (u64)(t46 >> 17);
            u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
            u64 t49 = (u64)((u8*)v69) + t48;
            u64 v71 = At<u64>((void*)t49, 0x0);
            u64 v72 = At<u64>(G_710182C348, 0x20);
            u64 t50 = (u64)((v71 == 0x0ull) ? v72 : v71);
            u64 m153;
            if (t50 == 0) {
                m153 = v67;
            } else {
                u64 v73 = At<u64>((void*)t50, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x30);
                Pair2 p9 = ((Pair2 (*)(u64, u64))v74)(t50, v67);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                m153 = y9;
            }
            m159 = m153;
        }
        m165 = m159;
    } else {
        At<void*>(self, 0xC8) = (u8*)self + 0xC0;
        m165 = v67;
    }
    u64 v75 = At<u64>(self, 0x40);
    u32 m167;
    u32 t52 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m167 = t52;
    u64 m173;
    if ((s32)m167 <= (s32)0x0u) {
        u64 v76 = At<u64>(self, 0x40);
        u64 v77 = At<u64>((void*)v76, 0x0);
        u64 v78 = At<u64>((void*)v77, 0x8);
        Pair2 p10 = ((Pair2 (*)(u64, u64))v78)(v76, m165);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m173 = y10;
    } else {
        m173 = m165;
    }
    return Fn_7100019F00((u8*)self + 0x20, m173);
}
