// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823880[] __asm__("g_7101823880") __attribute__((aligned(8)));
Result Fn_710017FBD0(void*) __asm__("Fn_710017FBD0");
Pair2 Fn_710099CBF0(u64, u64, u64) __asm__("Fn_710099CBF0");
Pair2 Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
u64 Fn_nn_os() __asm__("_ZN2nn2os11YieldThreadEv");

struct ObjD1040 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x20];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x44];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

void Fn_71000D1040(ObjD1040* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000D1040");

// 0x71000D1040
void Fn_71000D1040(ObjD1040* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc10[0x80];
    alignas(16) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u32 m0;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m0 = 0x0;  // cold
    } else {
        u32 v2 = At<u32>((void*)v1, 0xD8);
        m0 = v2;
    }
    u64 v3 = self->mUnkD8;
    u32 m1;
    if (v3 == 0) {
        m1 = m0;
    } else {
        u32 v4 = (u32)(s16)At<u16>((void*)v3, 0x8);
        m1 = v4;
    }
    if (!(m1 == 0)) {
        u32 t0 = (u32)(m1 + (m1 << 1));
        u64 v5 = At<u64>(G_7101823880, 0);
        u32 t1 = (u32)(t0 << 4);
        u64 m133;
        if (t1 == 0) {
            At<u64>(self, 0x84) = 0x0;  // warm 1
            self->mUnk80 = 0xFFFFFFFF;  // warm 1
            At<u64>(self, 0x8C) = 0x0;  // warm 1
            At<u32>(self, 0x94) = 0x0;  // warm 1
            m133 = a1;  // warm 1
        } else {
            u32 v6 = At<u32>((void*)v5, 0xDE0);
            u64 m124;
            if (((v6 >> 31) & 1) != 0) {
                At<u64>(self, 0x84) = 0x0;  // warm 2
                self->mUnk80 = 0xFFFFFFFF;  // warm 2
                At<u64>(self, 0x8C) = 0x0;  // warm 2
                At<u32>(self, 0x94) = 0x0;  // warm 2
                m124 = a1;  // warm 2
            } else {
                u64 t2 = (u64)(v5 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x68u);
                u64 t3 = (u64)(t2 + 0xD20ull);
                u64 m35;
                f32 l0 = f0;
                f32 l1 = f1;
                f32 l2 = f2;
                f32 l3 = f3;
                f32 l4 = f4;
                f32 l5 = f5;
                f32 l6 = f6;
                f32 l7 = f7;
                u64 l8 = (u64)(u64)self;
                u64 l9 = a1;
                u64 l10 = a2;
                u64 l11 = a3;
                u64 l12 = a4;
                u64 l13 = a5;
                u64 l14 = a6;
                u64 l15 = a7;
                u64 l16 = 0x0;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)t3), __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        u64 m15;  // warm 1
                        u64 m13;  // warm 1
                        u64 m14;  // warm 1
                        if (((0x0u >> 0) & 1) != 0) {  // warm 1
                            m15 = l16;  // warm 1
                            m13 = l8;  // warm 1
                            m14 = l9;  // warm 1
                        } else {  // warm 1
                            u64 m8;  // warm 1
                            u64 m6;  // warm 1
                            u64 m7;  // warm 1
                            if ((u32)l16 >= 0x2329u) {  // warm 1
                                At<u64>(loc10, 0x38) = l9;  // warm 1
                                u64 r0 = Fn_nn_os();  // warm 1
                                u64 v7 = At<u64>(loc10, 0x38);  // warm 1
                                m8 = 0x0;  // warm 1
                                m6 = r0;  // warm 1
                                m7 = v7;  // warm 1
                            } else {  // warm 1
                                m8 = l16;  // warm 1
                                m6 = l8;  // warm 1
                                m7 = l9;  // warm 1
                            }
                            m15 = m8;  // warm 1
                            m13 = m6;  // warm 1
                            m14 = m7;  // warm 1
                        }
                        u32 t5 = (u32)((u32)m15 + 0x1u);  // warm 1
                        if (0x0u == 0) {  // warm 1
                            u64 nl8 = m13;  // warm 1
                            u64 nl9 = m14;  // warm 1
                            u64 nl16 = (u64)t5;  // warm 1
                            l8 = nl8;  // warm 1
                            l9 = nl9;  // warm 1
                            l16 = nl16;  // warm 1
                            continue;  // warm 1
                        } else {  // warm 1
                            m35 = m14;  // warm 1
                            break;  // warm 1
                        }
                    } else {
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t3), &t6, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            u64 m29;
                            u64 m27;
                            u64 m28;
                            if (((0x1u >> 0) & 1) != 0) {
                                m29 = l16;
                                m27 = l8;
                                m28 = l9;
                            } else {
                                u64 m22;
                                u64 m20;
                                u64 m21;
                                if ((u32)l16 >= 0x2329u) {
                                    At<u64>(loc10, 0x38) = l9;  // warm 4
                                    u64 r1 = Fn_nn_os();  // warm 4
                                    u64 v8 = At<u64>(loc10, 0x38);  // warm 4
                                    m22 = 0x0;  // warm 4
                                    m20 = r1;  // warm 4
                                    m21 = v8;  // warm 4
                                } else {
                                    m22 = l16;
                                    m20 = l8;
                                    m21 = l9;
                                }
                                m29 = m22;
                                m27 = m20;
                                m28 = m21;
                            }
                            u32 t8 = (u32)((u32)m29 + 0x1u);
                            if (0x1u == 0) {
                                u64 nl8 = m27;
                                u64 nl9 = m28;
                                u64 nl16 = (u64)t8;
                                l8 = nl8;
                                l9 = nl9;
                                l16 = nl16;
                                continue;
                            } else {
                                m35 = m28;
                                break;
                            }
                        }
                    }
                }
                u64 t9 = (u64)(v5 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x68u);
                u32 v9 = At<u32>((void*)t9, 0xD54);
                u32 t10 = (u32)(v9 + 0xFu);
                u32 t11 = (u32)(v9 & 0xFFE00000u);
                u32 t12 = (u32)(v9 | 0x1FFFF0u);
                u32 t13 = (u32)(t10 & 0xFFFFFFF0u);
                u32 t14 = (u32)(t11 + (0x200u << 12));
                u32 t15 = (u32)(t12 + 0x10u);
                u32 t16 = (u32)(t13 + t1);
                u32 t17 = (u32)(t15 & 0xFFE00000u);
                u32 t18 = (u32)(t17 + t1);
                u32 t19 = (u32)((t16 <= t14) ? t13 : t17);
                u32 t20 = (u32)((t16 <= t14) ? t16 : t18);
                u64 t21 = (u64)(v5 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x68u);
                u32 v10 = At<u32>((void*)t21, 0xD50);
                u32 t22 = (u32)(v10 + (0x200u << 12));
                u64 m113;
                if (t20 > t22) {
                    u32 t23 = (__atomic_store_n((u32*)((u8*)t3), 0x2, __ATOMIC_RELEASE), 0u);  // warm 5
                    At<u64>(self, 0x84) = 0x0;  // warm 5
                    self->mUnk80 = 0xFFFFFFFF;  // warm 5
                    At<u64>(self, 0x8C) = 0x0;  // warm 5
                    At<u32>(self, 0x94) = 0x0;  // warm 5
                    m113 = m35;  // warm 5
                } else {
                    u32 t24 = (u32)(t19 + t1);
                    u64 m102;
                    if (t24 > t22) {
                        u32 t25 = (__atomic_store_n((u32*)((u8*)t3), 0x0, __ATOMIC_RELEASE), 0u);  // warm 6
                        At<u64>(self, 0x84) = 0x0;  // warm 6
                        self->mUnk80 = 0xFFFFFFFF;  // warm 6
                        At<u64>(self, 0x8C) = 0x0;  // warm 6
                        At<u32>(self, 0x94) = 0x0;  // warm 6
                        m102 = m35;  // warm 6
                    } else {
                        u64 t26 = (u64)(t9 + 0xD10ull);
                        u32 t27 = (u32)(t19 & 0x1FFFF0u);
                        u64 v11 = At<u64>((void*)t26, 0x0);
                        u64 t28 = (u64)(t9 + 0xD54ull);
                        u64 m44;
                        u64 m43;
                        if (v11 == 0) {
                            At<u64>(loc10, 0x38) = t28;  // warm 7
                            Pair2 p2 = Fn_710099CBF0(m35, t26, 0x200000);  // warm 7
                            u64 r2 = p2.x;  // warm 7
                            u64 y2 = p2.y;  // warm 7
                            u64 v12 = At<u64>(loc10, 0x38);  // warm 7
                            m44 = v12;  // warm 7
                            m43 = y2;  // warm 7
                        } else {
                            m44 = t28;
                            m43 = m35;
                        }
                        At<u32>((void*)m44, 0x0) = t24;
                        u64 t29 = (u64)((u64)(u64)(u32)t27 * (u64)(u64)(u32)0x5555556u);
                        u64 t30 = (u64)(v5 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x68u);
                        u32 t31 = (u32)((v6 & 0x3) << 13);
                        u64 v13 = At<u64>((void*)t30, 0xD38);
                        u64 t32 = (u64)(t29 >> 32);
                        u32 t33 = (__atomic_store_n((u32*)((u8*)t3), 0x0, __ATOMIC_RELEASE), 0u);
                        u32 t34 = (u32)(t31 | ((u32)t32 << 15));
                        At<u32>(self, 0x84) = t27;
                        At<u64>(self, 0x88) = (u64)t1;
                        u32 t35 = (u32)((t34 & ~(u32)0x7FF) | ((v6 >> 0) & 0x7FF));
                        u64 t36 = (u64)(v13 + (u64)(u32)t27);
                        u32 t37 = (u32)(t35 | 0x800u);
                        self->mUnk80 = t37;
                        At<u64>(self, 0x90) = t36;
                        u64 m91;
                        if (v13 == 0) {
                            m91 = m43;
                        } else {
                            u64 v14 = self->mUnkD8;
                            u64 m81;
                            if (v14 != 0) {
                                u64 v15 = At<u64>((void*)v14, 0x10);  // warm 8
                                Pair2 p3 = Fn_CopyMemory(t36, v15, (u64)t1);  // warm 8
                                u64 r3 = p3.x;  // warm 8
                                u64 y3 = p3.y;  // warm 8
                                m81 = y3;  // warm 8
                            } else {
                                u64 t38 = (u64)(t36 + (u64)(u32)t1);
                                u64 m69;
                                u64 m68;
                                u64 m66;
                                if (t1 < 0x30u) {
                                    m69 = t36;  // warm 9
                                    m68 = (u64)(u64)G_71013C0168;  // warm 9
                                    m66 = m43;  // warm 9
                                } else {
                                    Pair2 p4 = Fn_CopyMemory(t36, (u64)(u64)G_71013C0168, 0x30);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    u64 t39 = (u64)(t36 + 0x30ull);
                                    u64 m60;
                                    u64 m58;
                                    if (t1 < 0x61u) {
                                        m60 = t39;
                                        m58 = y4;
                                    } else {
                                        u64 t40 = (u64)(t36 + 0x60ull);
                                        u64 m50;
                                        u64 l17 = 0x30;
                                        u64 l18 = t39;
                                        u64 l19 = t40;
                                        for (;;) {
                                            Pair2 p5 = Fn_CopyMemory(l18, t36, l17);
                                            u64 r5 = p5.x;
                                            u64 y5 = p5.y;
                                            u64 t41 = (u64)(l19 + (l17 << 1));
                                            u64 t42 = (u64)(l17 << 1);
                                            if (t41 < t38) {
                                                u64 nl17 = t42;
                                                u64 nl18 = l19;
                                                u64 nl19 = t41;
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                m50 = y5;
                                                break;
                                            }
                                        }
                                        m60 = l19;
                                        m58 = m50;
                                    }
                                    m69 = m60;
                                    m68 = t36;
                                    m66 = m58;
                                }
                                u64 m75;
                                if (m69 >= t38) {
                                    m75 = m66;
                                } else {
                                    u64 t43 = (u64)(t38 - m69);
                                    Pair2 p6 = Fn_CopyMemory(m69, m68, t43);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    m75 = y6;
                                }
                                m81 = m75;
                            }
                            u64 v16 = At<u64>(self, 0x90);
                            if (!(v16 == 0)) {
                                At<u64>(self, 0x90) = 0x0;
                            }
                            m91 = m81;
                        }
                        m102 = m91;
                    }
                    m113 = m102;
                }
                m124 = m113;
            }
            m133 = m124;
        }
        u32 v17 = self->mUnk80;
        u64 m139;
        u64 m140;
        if ((u32)(v17 + 0x1u) == 0) {
            u64 v18 = At<u64>(G_7101822E08, 0);  // warm 10
            m139 = v18;  // warm 10
            m140 = 0x0;  // warm 10
        } else {
            u32 t44 = (u32)(v17 & 0x1800u);
            u64 m136;
            u64 m137;
            if (t44 == 0x800u) {
                u64 t45 = (u64)(((u64)v17 >> 13) & 0x3);  // warm 11
                u64 t46 = (u64)(v5 + (u64)(u64)(u32)(u32)t45 * (u64)(u64)(u32)0x68u);  // warm 11
                u64 v19 = At<u64>((void*)t46, 0xD10);  // warm 11
                u64 v20 = At<u64>((void*)t46, 0xD18);  // warm 11
                m136 = v20;  // warm 11
                m137 = v19;  // warm 11
            } else {
                u32 t47 = (u32)(v17 & 0x7FFu);
                u64 t48 = (u64)(v5 + (u64)(u64)(u32)t47 * (u64)(u64)(u32)0x68u);
                u64 v21 = At<u64>((void*)t48, 0x8);
                u64 v22 = At<u64>((void*)t48, 0x10);
                m136 = v22;
                m137 = v21;
            }
            m139 = m136;
            m140 = m137;
        }
        __atomic_add_fetch((u32*)((u8*)m139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v23 = self->mUnk80;
        u64 m146;
        if ((u32)(v23 + 0x1u) == 0) {
            m146 = 0x0;  // warm 12
        } else {
            u32 t53 = (u32)(v23 & 0x1800u);
            u64 m144;
            if (t53 != 0x800u) {
                u32 v24 = At<u32>(self, 0x84);  // warm 13
                u64 t54 = (u64)((u64)(u64)(u32)v24 * (u64)(u64)(u32)0xAAAAAAABu);  // warm 13
                u64 t55 = (u64)(t54 >> 37);  // warm 13
                m144 = t55;  // warm 13
            } else {
                u32 t56 = (u32)((v23 >> 15) & 0xFFFF);
                m144 = (u64)t56;
            }
            m146 = m144;
        }
        u32 t57 = (u32)((u32)m146 + ((u32)m146 << 1));
        At<u64>(loc10, 0x0) = m140;
        At<u64>(loc10, 0x8) = m139;
        __atomic_add_fetch((u32*)((u8*)m139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v25 = self->mUnkC8;
        At<u32>(loc10, 0x10) = 0xFFFFFFFF;
        At<u32>(loc10, 0x14) = t57;
        At<u32>(loc10, 0x18) = t0;
        if (v25 == 0) {
            new ((loc0 + 0x0)) Result(Fn_710017FBD0((loc10 + 0x0)));  // warm 14
            u64 v26 = self->mUnkC8;  // warm 14
            u64 v27 = At<u64>(loc0, 0x0);  // warm 14
            if (!(v26 == v27)) {  // warm 14
                u64 v28 = self->mUnkD0;  // warm 14
                u32 m150;  // warm 14
                u32 t63 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 14
                m150 = t63;  // warm 14
                if ((s32)m150 <= (s32)0x0u) {  // warm 14
                    u64 v29 = self->mUnkD0;  // warm 14
                    u64 v30 = At<u64>((void*)v29, 0x0);  // warm 14
                    u64 v31 = At<u64>((void*)v30, 0x8);  // warm 14
                    ((void (*)(u64))v31)(v29);  // warm 14
                }
                u64 v32 = At<u64>(loc0, 0x0);  // warm 15
                u64 v33 = At<u64>(loc0, 0x8);  // warm 15
                self->mUnkC8 = v32;  // warm 15
                self->mUnkD0 = v33;  // warm 15
                __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 15
            }
            u64 v34 = At<u64>(loc0, 0x8);  // warm 16
            u32 m156;  // warm 16
            u32 t71 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
            m156 = t71;  // warm 16
            if ((s32)m156 <= (s32)0x0u) {  // warm 16
                u64 v35 = At<u64>(loc0, 0x8);  // warm 16
                u64 v36 = At<u64>((void*)v35, 0x0);  // warm 16
                u64 v37 = At<u64>((void*)v36, 0x8);  // warm 16
                ((void (*)(u64))v37)(v35);  // warm 16
            }
        } else {
            u64 v38 = At<u64>((void*)v25, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x10);
            ((void (*)(u64, void*))v39)(v25, (loc10 + 0x0));
        }
        ReleaseRefAtWarm100((u8*)loc10 + 0x8);
        ReleaseRefWarm100((void*)m139);
    }
}
