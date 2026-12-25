// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
u64 Fn_memmove(u64, u64, u64) __asm__("memmove");

struct Obj328700 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x3BFFC];
    u32 mUnk3C004;  // 0x3C004
    u8 mPad3C008[0xC008];
    u32 mUnk48010;  // 0x48010
};

u64 Fn_7100328700(Obj328700* self, u8* a1) __asm__("Fn_7100328700");

// 0x7100328700
u64 Fn_7100328700(Obj328700* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk00;
    u64 m62;
    if ((s32)v0 < (s32)0x1u) {
        m62 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a1, 0x18);
        u32 v2 = self->mUnk04;
        u64 m56;
        if (v2 == v1) {
            u64 t0 = (u64)(0x0ull & 0xFFFFFFFFull);
            u64 t1 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x38u);
            u32 v3 = self->mUnk3C004;
            u32 v4 = At<u32>((void*)t1, 0x1C);
            u32 t2 = (u32)(v3 - 0x1u);
            u32 m3;
            if (t2 <= v4) {
                m3 = t2;
            } else {
                u64 t3 = (u64)((u64)(u64)self + ((u64)v4 << 2));
                u64 t4 = (u64)(t3 + (0x38ull << 12));
                u64 t5 = (u64)(t4 + 0x8ull);
                u32 m0;
                u64 l0 = (u64)v4;
                u64 l1 = t5;
                for (;;) {
                    u32 v5 = At<u32>((void*)l1, 0x0);
                    u64 t6 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x38u);
                    At<u32>((void*)t6, 0x1C) = (u32)l0;
                    u32 v6 = At<u32>((void*)l1, 0x0);
                    At<u32>((void*)l1, -0x4) = v6;
                    u32 v7 = self->mUnk3C004;
                    u32 t7 = (u32)(v7 - 0x1u);
                    if ((u64)(u64)((u8*)l0 + 0x1) < (u64)t7) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t7;
                        break;
                    }
                }
                m3 = m0;
            }
            self->mUnk3C004 = m3;
            u64 t8 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x38u);
            u32 v8 = self->mUnk48010;
            u32 v9 = At<u32>((void*)t8, 0x28);
            u32 t9 = (u32)(v8 - 0x1u);
            u32 m8;
            if (t9 <= v9) {
                m8 = t9;
            } else {
                u64 t10 = (u64)((u64)(u64)self + ((u64)v9 << 2));
                u64 t11 = (u64)(t10 + (0x44ull << 12));
                u64 t12 = (u64)(t11 + 0x14ull);
                u32 m4;
                u64 l2 = (u64)v9;
                u64 l3 = t12;
                for (;;) {
                    u32 v10 = At<u32>((void*)l3, 0x0);
                    u64 t13 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v10 * (u64)(u64)(u32)0x38u);
                    At<u32>((void*)t13, 0x28) = (u32)l2;
                    u32 v11 = At<u32>((void*)l3, 0x0);
                    At<u32>((void*)l3, -0x4) = v11;
                    u32 v12 = self->mUnk48010;
                    u32 t14 = (u32)(v12 - 0x1u);
                    if ((u64)(u64)((u8*)l2 + 0x1) < (u64)t14) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m4 = t14;
                        break;
                    }
                }
                m8 = m4;
            }
            u32 t15 = (u32)(v0 - 0x1u);
            self->mUnk48010 = m8;
            if (!(t15 == 0x0u)) {
                u64 t16 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)t15 * (u64)(u64)(u32)0x38u);
                u32 v13 = At<u32>((void*)t16, 0x1C);
                u64 t17 = (u64)((u8*)self + 0x38004) + ((u64)v13 << 2);
                At<u32>((void*)t17, 0x0) = 0x0;
                u32 v14 = At<u32>((void*)t16, 0x28);
                u64 t18 = (u64)((u8*)self + 0x44010) + ((u64)v14 << 2);
                At<u32>((void*)t18, 0x0) = 0x0;
                Fn_memcpy((u64)(u64)(loc8 + 0x0), t16, 0x38);
                Fn_memcpy(t16, t1, 0x38);
                Fn_memcpy(t1, (u64)(u64)(loc8 + 0x0), 0x38);
            }
            u64 t19 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)t15 * (u64)(u64)(u32)0x38u);
            u64 t20 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x38u);
            u64 t21 = (u64)(t19 + 0x38ull);
            u32 m22;
            u64 m19;
            if ((u8*)t20 != (u8*)t21) {
                u64 t22 = (u64)((u64)v0 - (u64)t15);
                u64 t23 = (u64)(0xFFFFFFFFFFFFFF90ull + t22 * 0x38ull);
                u64 t24 = (u64)(t23 >> 3);
                u64 t25 = (u64)(((unsigned __int128)(u64)t24 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
                u64 t26 = (u64)(0x38ull + t25 * 0x38ull);
                u64 r3 = Fn_memmove(t19, t21, t26);
                u32 t27 = (u32)(v0 + (u32)t25);
                m22 = t27;
                m19 = r3;
            } else {
                m22 = t15;
                m19 = t19;
            }
            self->mUnk00 = m22;
            m56 = m19;
        } else {
            u64 t28 = (u64)((u64)v0 - 0x1ull);
            u64 m50;
            u64 l4 = 0x0;
            u64 l5 = (u64)(u64)(u8*)self + 0x3C;
            for (;;) {
                if ((u8*)t28 == (u8*)l4) {
                    m50 = (u64)(u64)self;
                    break;
                } else {
                    u32 v15 = At<u32>((void*)l5, 0x0);
                    if (v15 != v1) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x38;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        if ((u64)(u64)((u8*)l4 + 0x1) >= (u64)v0) {
                            m50 = (u64)(u64)self;
                            break;
                        } else {
                            u64 t29 = (u64)((u64)(u64)((u8*)l4 + 0x1) & 0xFFFFFFFFull);
                            u64 t30 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)(u32)t29 * (u64)(u64)(u32)0x38u);
                            u32 v16 = self->mUnk3C004;
                            u32 v17 = At<u32>((void*)t30, 0x1C);
                            u32 t31 = (u32)(v16 - 0x1u);
                            u32 m26;
                            if (t31 <= v17) {
                                m26 = t31;
                            } else {
                                u64 t32 = (u64)((u64)(u64)self + ((u64)v17 << 2));
                                u64 t33 = (u64)(t32 + (0x38ull << 12));
                                u64 t34 = (u64)(t33 + 0x8ull);
                                u32 m23;
                                u64 l6 = (u64)v17;
                                u64 l7 = t34;
                                for (;;) {
                                    u32 v18 = At<u32>((void*)l7, 0x0);
                                    u64 t35 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v18 * (u64)(u64)(u32)0x38u);
                                    At<u32>((void*)t35, 0x1C) = (u32)l6;
                                    u32 v19 = At<u32>((void*)l7, 0x0);
                                    At<u32>((void*)l7, -0x4) = v19;
                                    u32 v20 = self->mUnk3C004;
                                    u32 t36 = (u32)(v20 - 0x1u);
                                    if ((u64)(u64)((u8*)l6 + 0x1) < (u64)t36) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m23 = t36;
                                        break;
                                    }
                                }
                                m26 = m23;
                            }
                            self->mUnk3C004 = m26;
                            u64 t37 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)(u32)t29 * (u64)(u64)(u32)0x38u);
                            u32 v21 = self->mUnk48010;
                            u32 v22 = At<u32>((void*)t37, 0x28);
                            u32 t38 = (u32)(v21 - 0x1u);
                            u32 m31;
                            if (t38 <= v22) {
                                m31 = t38;
                            } else {
                                u64 t39 = (u64)((u64)(u64)self + ((u64)v22 << 2));
                                u64 t40 = (u64)(t39 + (0x44ull << 12));
                                u64 t41 = (u64)(t40 + 0x14ull);
                                u32 m27;
                                u64 l8 = (u64)v22;
                                u64 l9 = t41;
                                for (;;) {
                                    u32 v23 = At<u32>((void*)l9, 0x0);
                                    u64 t42 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v23 * (u64)(u64)(u32)0x38u);
                                    At<u32>((void*)t42, 0x28) = (u32)l8;
                                    u32 v24 = At<u32>((void*)l9, 0x0);
                                    At<u32>((void*)l9, -0x4) = v24;
                                    u32 v25 = self->mUnk48010;
                                    u32 t43 = (u32)(v25 - 0x1u);
                                    if ((u64)(u64)((u8*)l8 + 0x1) < (u64)t43) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m27 = t43;
                                        break;
                                    }
                                }
                                m31 = m27;
                            }
                            u32 t44 = (u32)(v0 - 0x1u);
                            self->mUnk48010 = m31;
                            if (!(t44 == (u32)(u64)(u64)(u8*)l4 + 0x1)) {
                                u64 t45 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)t44 * (u64)(u64)(u32)0x38u);
                                u32 v26 = At<u32>((void*)t45, 0x1C);
                                u64 t46 = (u64)((u8*)self + 0x38004) + ((u64)v26 << 2);
                                At<u32>((void*)t46, 0x0) = (u32)(u64)(u64)(u8*)l4 + 0x1;
                                u32 v27 = At<u32>((void*)t45, 0x28);
                                u64 t47 = (u64)((u8*)self + 0x44010) + ((u64)v27 << 2);
                                At<u32>((void*)t47, 0x0) = (u32)(u64)(u64)(u8*)l4 + 0x1;
                                Fn_memcpy((u64)(u64)(loc8 + 0x0), t45, 0x38);
                                Fn_memcpy(t45, t30, 0x38);
                                Fn_memcpy(t30, (u64)(u64)(loc8 + 0x0), 0x38);
                            }
                            u64 t48 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)t44 * (u64)(u64)(u32)0x38u);
                            u64 t49 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x38u);
                            u64 t50 = (u64)(t48 + 0x38ull);
                            u32 m45;
                            u64 m42;
                            if ((u8*)t49 != (u8*)t50) {
                                u64 t51 = (u64)((u64)v0 - (u64)t44);
                                u64 t52 = (u64)(0xFFFFFFFFFFFFFF90ull + t51 * 0x38ull);
                                u64 t53 = (u64)(t52 >> 3);
                                u64 t54 = (u64)(((unsigned __int128)(u64)t53 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
                                u64 t55 = (u64)(0x38ull + t54 * 0x38ull);
                                u64 r7 = Fn_memmove(t48, t50, t55);
                                u32 t56 = (u32)(v0 + (u32)t54);
                                m45 = t56;
                                m42 = r7;
                            } else {
                                m45 = t44;
                                m42 = t48;
                            }
                            self->mUnk00 = m45;
                            m50 = m42;
                            break;
                        }
                    }
                }
            }
            m56 = m50;
        }
        m62 = m56;
    }
    return m62;
}
