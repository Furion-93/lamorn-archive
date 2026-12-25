// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f") NOCAPTURE;
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj12FD2D0 {
    u8 mData[1];
};

u64 Fn_71012FD2D0(Obj12FD2D0* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71012FD2D0");

// 0x71012FD2D0
u64 Fn_71012FD2D0(Obj12FD2D0* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x18];
    At<u64>(loc8, 0x0) = a1;
    u64 m214;
    if ((u64)((u64)self + 0x24) >= (u64)a1) {
        m214 = (u64)(u64)self;
    } else {
        f32 v0 = At<f32>(G_71013BEE0C, 0);
        u64 m209;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = (u64)((u64)self + 0x24);
        for (;;) {
            f32 v1 = At<f32>((void*)l3, 0x0);
            f32 v2 = At<f32>((void*)l2, 0x28);
            f32 v3 = At<f32>((void*)l2, 0x2C);
            u64 v4 = At<u64>((void*)l2, 0x30);
            u64 v5 = At<u64>((void*)l2, 0x38);
            u64 v6 = At<u64>((void*)l2, 0x40);
            At<u64>(loc8, 0x8) = v4;
            At<u64>(loc8, 0x10) = v5;
            At<u64>(loc8, 0x18) = v6;
            u64 m205;
            u64 m203;
            if (l3 <= (u64)(u64)self) {
                m205 = l3;
                m203 = l1;
            } else {
                u64 m202;
                u64 m198;
                f32 l4 = l0;
                u64 l5 = l1;
                u64 l6 = l2;
                u64 l7 = l3;
                for (;;) {
                    u32 v7 = At<u32>(a2, 0x0);
                    At<f32>(loc28, 0x0) = v1;
                    At<f32>(loc28, 0x4) = v2;
                    At<f32>(loc28, 0x8) = v3;
                    u64 v8 = At<u64>(a2, 0xC8);
                    u32 m6;
                    u64 m4;
                    u64 m3;
                    u64 m5;
                    if ((v7 != 0x0u) ? v8 != 0x0ull : 0) {
                        u64 m2;
                        u64 m0;
                        f32 l8 = l4;
                        u64 l9 = l5;
                        u64 l10 = v8;
                        for (;;) {
                            f32 v9 = At<f32>((void*)l10, 0x8);
                            u64 v10 = At<u64>((void*)l10, 0x0);
                            At<u64>(loc28, 0xC) = v10;
                            At<f32>(loc28, 0x14) = v9;
                            u64 r0 = Fn_Vec3NearlyEqual((loc28 + 0x0), (loc28 + 0xC), v0);
                            if ((((u32)r0 >> 0) & 1) != 0) {
                                m2 = l10;
                                m0 = r0;
                                break;
                            } else {
                                u64 t0 = (u64)(((u64)((u64)l10 + 0xC) == (u64)((u64)a2 + 0xC4)) ? (u64)((u64)a2 + 0x4) : (u64)((u64)l10 + 0xC));
                                u64 v11 = At<u64>(a2, 0xD0);
                                if (t0 != v11) {
                                    u64 nl9 = r0;
                                    u64 nl10 = t0;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m2 = 0x0;
                                    m0 = r0;
                                    break;
                                }
                            }
                        }
                        u32 v12 = At<u32>(a2, 0x0);
                        u64 v13 = At<u64>(a2, 0xC8);
                        m6 = v12;
                        m4 = v13;
                        m3 = m0;
                        m5 = m2;
                    } else {
                        m6 = v7;
                        m4 = v8;
                        m3 = l5;
                        m5 = 0x0;
                    }
                    f32 v14 = At<f32>((void*)l6, 0x8);
                    u64 v15 = At<u64>((void*)l6, 0x0);
                    At<u64>(loc28, 0x0) = v15;
                    At<f32>(loc28, 0x8) = v14;
                    u64 m21;
                    u64 m20;
                    u32 m22;
                    u32 m19;
                    u64 m18;
                    if (m6 == 0) {
                        u64 v16 = At<u64>(a2, 0xD0);
                        m21 = v16;
                        m20 = v16;
                        m22 = 0x0;
                        m19 = 0x1;
                        m18 = m3;
                    } else {
                        u64 m16;
                        u64 m15;
                        u32 m17;
                        u32 m14;
                        u64 m13;
                        if (m4 == 0) {
                            u64 v17 = At<u64>(a2, 0xD0);
                            m16 = v17;
                            m15 = v17;
                            m17 = 0x0;
                            m14 = 0x1;
                            m13 = m3;
                        } else {
                            u64 m11;
                            u64 m10;
                            u32 m12;
                            u32 m9;
                            u64 m7;
                            f32 l11 = v14;
                            u64 l12 = m3;
                            u64 l13 = m4;
                            for (;;) {
                                f32 v18 = At<f32>((void*)l13, 0x8);
                                u64 v19 = At<u64>((void*)l13, 0x0);
                                At<u64>(loc28, 0xC) = v19;
                                At<f32>(loc28, 0x14) = v18;
                                u64 r1 = Fn_Vec3NearlyEqual((loc28 + 0x0), (loc28 + 0xC), v0);
                                if ((((u32)r1 >> 0) & 1) != 0) {
                                    u64 v20 = At<u64>(a2, 0xD0);
                                    m11 = v20;
                                    m10 = l13;
                                    m12 = 0x1;
                                    m9 = 0x0;
                                    m7 = r1;
                                    break;
                                } else {
                                    u64 t1 = (u64)(((u64)((u64)l13 + 0xC) == (u64)((u64)a2 + 0xC4)) ? (u64)((u64)a2 + 0x4) : (u64)((u64)l13 + 0xC));
                                    u64 v21 = At<u64>(a2, 0xD0);
                                    if (t1 != v21) {
                                        u64 nl12 = r1;
                                        u64 nl13 = t1;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m11 = t1;
                                        m10 = t1;
                                        m12 = 0x0;
                                        m9 = 0x1;
                                        m7 = r1;
                                        break;
                                    }
                                }
                            }
                            m16 = m11;
                            m15 = m10;
                            m17 = m12;
                            m14 = m9;
                            m13 = m7;
                        }
                        m21 = m16;
                        m20 = m15;
                        m22 = m17;
                        m19 = m14;
                        m18 = m13;
                    }
                    u64 v22 = At<u64>(a2, 0xC8);
                    u64 t2 = (u64)((m5 == 0x0ull) ? m21 : m5);
                    u64 t3 = (u64)(t2 - v22);
                    u64 t4 = (u64)(m20 - v22);
                    u64 m196;
                    if (((t3 >> 63) & 1) != 0) {
                        u64 m59;
                        if (((t4 >> 63) & 1) != 0) {
                            u64 m37;
                            if (t2 < m20) {
                                u64 t5 = (u64)(m20 - t2);
                                u64 m32;
                                if (m20 <= t2) {
                                    u64 t6 = (u64)((s64)t5 >> 2);
                                    u64 t7 = (u64)(0x10ull + t6 * 0xAAAAAAAAAAAAAAABull);
                                    m32 = t7;
                                } else {
                                    u32 m29;
                                    if (((t4 >> 63) & 1) != 0) {
                                        u32 m23;
                                        if (((t3 >> 63) & 1) != 0) {
                                            u32 t8 = (u32)((m20 < t2) ? 1 : 0);
                                            m23 = t8;
                                        } else {
                                            u32 t9 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                            m23 = t9;
                                        }
                                        m29 = m23;
                                    } else {
                                        u32 m27;
                                        if (m20 == v22) {
                                            u32 t10 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                            m27 = t10;
                                        } else {
                                            u32 m25;
                                            if (((t3 >> 63) & 1) != 0) {
                                                m25 = 0x1;
                                            } else {
                                                u32 t11 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                u32 t12 = (u32)((m20 < t2) ? 1 : 0);
                                                u32 t13 = (u32)((t2 == v22) ? t11 : t12);
                                                m25 = t13;
                                            }
                                            m27 = m25;
                                        }
                                        m29 = m27;
                                    }
                                    u64 t14 = (u64)(m20 - t2);
                                    u64 t15 = (u64)((s64)t14 >> 2);
                                    u32 t16 = (u32)((m20 >= t2) ? 1 : 0);
                                    u64 t17 = (u64)(t15 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t18 = (u64)(t17 - 0x10ull);
                                    u64 t19 = (u64)(((u32)(m29 & t16) != 0) ? t18 : t17);
                                    m32 = t19;
                                }
                                m37 = m32;
                            } else {
                                u32 t20 = (u32)((m20 < t2) ? 1 : 0);
                                u64 t21 = (u64)(m20 - t2);
                                u64 t22 = (u64)((s64)t21 >> 2);
                                u32 t23 = (u32)((m20 >= t2) ? 1 : 0);
                                u64 t24 = (u64)(t22 * 0xAAAAAAAAAAAAAAABull);
                                u64 t25 = (u64)(t24 - 0x10ull);
                                u64 t26 = (u64)(((u32)(t20 & t23) != 0) ? t25 : t24);
                                m37 = t26;
                            }
                            m59 = m37;
                        } else {
                            u32 t27 = (u32)((m20 != v22) ? 0x0u : m19);
                            u64 m54;
                            if (((t27 >> 0) & 1) == 0) {
                                u32 m39;
                                if (m20 == v22) {
                                    u32 t28 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                    m39 = t28;
                                } else {
                                    m39 = 0x1;
                                }
                                u64 t29 = (u64)(m20 - t2);
                                u64 t30 = (u64)((s64)t29 >> 2);
                                u32 t31 = (u32)((m20 >= t2) ? 1 : 0);
                                u64 t32 = (u64)(t30 * 0xAAAAAAAAAAAAAAABull);
                                u64 t33 = (u64)(t32 - 0x10ull);
                                u64 t34 = (u64)(((u32)(m39 & t31) != 0) ? t33 : t32);
                                m54 = t34;
                            } else {
                                u64 t35 = (u64)(m20 - t2);
                                u64 m49;
                                if (m20 <= t2) {
                                    u64 t36 = (u64)((s64)t35 >> 2);
                                    u64 t37 = (u64)(0x10ull + t36 * 0xAAAAAAAAAAAAAAABull);
                                    m49 = t37;
                                } else {
                                    u32 m46;
                                    if (((t4 >> 63) & 1) != 0) {
                                        u32 m40;
                                        if (((t3 >> 63) & 1) != 0) {
                                            u32 t38 = (u32)((m20 < t2) ? 1 : 0);
                                            m40 = t38;
                                        } else {
                                            u32 t39 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                            m40 = t39;
                                        }
                                        m46 = m40;
                                    } else {
                                        u32 m44;
                                        if (m20 == v22) {
                                            u32 t40 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                            m44 = t40;
                                        } else {
                                            u32 m42;
                                            if (((t3 >> 63) & 1) != 0) {
                                                m42 = 0x1;
                                            } else {
                                                u32 t41 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                u32 t42 = (u32)((m20 < t2) ? 1 : 0);
                                                u32 t43 = (u32)((t2 == v22) ? t41 : t42);
                                                m42 = t43;
                                            }
                                            m44 = m42;
                                        }
                                        m46 = m44;
                                    }
                                    u64 t44 = (u64)(m20 - t2);
                                    u64 t45 = (u64)((s64)t44 >> 2);
                                    u32 t46 = (u32)((m20 >= t2) ? 1 : 0);
                                    u64 t47 = (u64)(t45 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t48 = (u64)(t47 - 0x10ull);
                                    u64 t49 = (u64)(((u32)(m46 & t46) != 0) ? t48 : t47);
                                    m49 = t49;
                                }
                                m54 = m49;
                            }
                            m59 = m54;
                        }
                        m196 = m59;
                    } else {
                        u64 m191;
                        if (t2 == v22) {
                            u64 m125;
                            if (((t4 >> 63) & 1) != 0) {
                                u64 m75;
                                if (m5 != 0) {
                                    u64 t50 = (u64)(m20 - t2);
                                    u64 m70;
                                    if (m20 <= t2) {
                                        u64 t51 = (u64)((s64)t50 >> 2);
                                        u64 t52 = (u64)(0x10ull + t51 * 0xAAAAAAAAAAAAAAABull);
                                        m70 = t52;
                                    } else {
                                        u32 m67;
                                        if (((t4 >> 63) & 1) != 0) {
                                            u32 m61;
                                            if (((t3 >> 63) & 1) != 0) {
                                                u32 t53 = (u32)((m20 < t2) ? 1 : 0);
                                                m61 = t53;
                                            } else {
                                                u32 t54 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                                m61 = t54;
                                            }
                                            m67 = m61;
                                        } else {
                                            u32 m65;
                                            if (m20 == v22) {
                                                u32 t55 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                                m65 = t55;
                                            } else {
                                                u32 m63;
                                                if (((t3 >> 63) & 1) != 0) {
                                                    m63 = 0x1;
                                                } else {
                                                    u32 t56 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                    u32 t57 = (u32)((m20 < t2) ? 1 : 0);
                                                    u32 t58 = (u32)((t2 == v22) ? t56 : t57);
                                                    m63 = t58;
                                                }
                                                m65 = m63;
                                            }
                                            m67 = m65;
                                        }
                                        u64 t59 = (u64)(m20 - t2);
                                        u64 t60 = (u64)((s64)t59 >> 2);
                                        u32 t61 = (u32)((m20 >= t2) ? 1 : 0);
                                        u64 t62 = (u64)(t60 * 0xAAAAAAAAAAAAAAABull);
                                        u64 t63 = (u64)(t62 - 0x10ull);
                                        u64 t64 = (u64)(((u32)(m67 & t61) != 0) ? t63 : t62);
                                        m70 = t64;
                                    }
                                    m75 = m70;
                                } else {
                                    u32 t65 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                    u64 t66 = (u64)(m20 - t2);
                                    u64 t67 = (u64)((s64)t66 >> 2);
                                    u32 t68 = (u32)((m20 >= t2) ? 1 : 0);
                                    u64 t69 = (u64)(t67 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t70 = (u64)(t69 - 0x10ull);
                                    u64 t71 = (u64)(((u32)(t65 & t68) != 0) ? t70 : t69);
                                    m75 = t71;
                                }
                                m125 = m75;
                            } else {
                                u64 m120;
                                if (m20 == t2) {
                                    u32 t72 = (u32)((m5 == 0x0ull) ? 0x0u : m19);
                                    u64 m95;
                                    if (((t72 >> 0) & 1) != 0) {
                                        u64 t73 = (u64)(m20 - t2);
                                        u64 m86;
                                        if (m20 <= t2) {
                                            u64 t74 = (u64)((s64)t73 >> 2);
                                            u64 t75 = (u64)(0x10ull + t74 * 0xAAAAAAAAAAAAAAABull);
                                            m86 = t75;
                                        } else {
                                            u32 m83;
                                            if (((t4 >> 63) & 1) != 0) {
                                                u32 m77;
                                                if (((t3 >> 63) & 1) != 0) {
                                                    u32 t76 = (u32)((m20 < t2) ? 1 : 0);
                                                    m77 = t76;
                                                } else {
                                                    u32 t77 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                                    m77 = t77;
                                                }
                                                m83 = m77;
                                            } else {
                                                u32 m81;
                                                if (m20 == v22) {
                                                    u32 t78 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                                    m81 = t78;
                                                } else {
                                                    u32 m79;
                                                    if (((t3 >> 63) & 1) != 0) {
                                                        m79 = 0x1;
                                                    } else {
                                                        u32 t79 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                        u32 t80 = (u32)((m20 < t2) ? 1 : 0);
                                                        u32 t81 = (u32)((t2 == v22) ? t79 : t80);
                                                        m79 = t81;
                                                    }
                                                    m81 = m79;
                                                }
                                                m83 = m81;
                                            }
                                            u64 t82 = (u64)(m20 - t2);
                                            u64 t83 = (u64)((s64)t82 >> 2);
                                            u32 t84 = (u32)((m20 >= t2) ? 1 : 0);
                                            u64 t85 = (u64)(t83 * 0xAAAAAAAAAAAAAAABull);
                                            u64 t86 = (u64)(t85 - 0x10ull);
                                            u64 t87 = (u64)(((u32)(m83 & t84) != 0) ? t86 : t85);
                                            m86 = t87;
                                        }
                                        m95 = m86;
                                    } else {
                                        u32 m91;
                                        if (m20 == v22) {
                                            u32 t88 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                            m91 = t88;
                                        } else {
                                            u32 m89;
                                            if (((t3 >> 63) & 1) != 0) {
                                                m89 = 0x1;
                                            } else {
                                                u32 t89 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                u32 t90 = (u32)((m20 < t2) ? 1 : 0);
                                                u32 t91 = (u32)((t2 == v22) ? t89 : t90);
                                                m89 = t91;
                                            }
                                            m91 = m89;
                                        }
                                        u64 t92 = (u64)(m20 - t2);
                                        u64 t93 = (u64)((s64)t92 >> 2);
                                        u32 t94 = (u32)((m20 >= t2) ? 1 : 0);
                                        u64 t95 = (u64)(t93 * 0xAAAAAAAAAAAAAAABull);
                                        u64 t96 = (u64)(t95 - 0x10ull);
                                        u64 t97 = (u64)(((u32)(m91 & t94) != 0) ? t96 : t95);
                                        m95 = t97;
                                    }
                                    m120 = m95;
                                } else {
                                    u64 m115;
                                    if (m5 != 0) {
                                        u64 t98 = (u64)(m20 - t2);
                                        u64 m106;
                                        if (m20 <= t2) {
                                            u64 t99 = (u64)((s64)t98 >> 2);
                                            u64 t100 = (u64)(0x10ull + t99 * 0xAAAAAAAAAAAAAAABull);
                                            m106 = t100;
                                        } else {
                                            u32 m103;
                                            if (((t4 >> 63) & 1) != 0) {
                                                u32 m97;
                                                if (((t3 >> 63) & 1) != 0) {
                                                    u32 t101 = (u32)((m20 < t2) ? 1 : 0);
                                                    m97 = t101;
                                                } else {
                                                    u32 t102 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                                    m97 = t102;
                                                }
                                                m103 = m97;
                                            } else {
                                                u32 m101;
                                                if (m20 == v22) {
                                                    u32 t103 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                                    m101 = t103;
                                                } else {
                                                    u32 m99;
                                                    if (((t3 >> 63) & 1) != 0) {
                                                        m99 = 0x1;
                                                    } else {
                                                        u32 t104 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                        u32 t105 = (u32)((m20 < t2) ? 1 : 0);
                                                        u32 t106 = (u32)((t2 == v22) ? t104 : t105);
                                                        m99 = t106;
                                                    }
                                                    m101 = m99;
                                                }
                                                m103 = m101;
                                            }
                                            u64 t107 = (u64)(m20 - t2);
                                            u64 t108 = (u64)((s64)t107 >> 2);
                                            u32 t109 = (u32)((m20 >= t2) ? 1 : 0);
                                            u64 t110 = (u64)(t108 * 0xAAAAAAAAAAAAAAABull);
                                            u64 t111 = (u64)(t110 - 0x10ull);
                                            u64 t112 = (u64)(((u32)(m103 & t109) != 0) ? t111 : t110);
                                            m106 = t112;
                                        }
                                        m115 = m106;
                                    } else {
                                        u32 m111;
                                        if (m20 == v22) {
                                            u32 t113 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                            m111 = t113;
                                        } else {
                                            u32 m109;
                                            if (((t3 >> 63) & 1) != 0) {
                                                m109 = 0x1;
                                            } else {
                                                u32 t114 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                u32 t115 = (u32)((m20 < t2) ? 1 : 0);
                                                u32 t116 = (u32)((t2 == v22) ? t114 : t115);
                                                m109 = t116;
                                            }
                                            m111 = m109;
                                        }
                                        u64 t117 = (u64)(m20 - t2);
                                        u64 t118 = (u64)((s64)t117 >> 2);
                                        u32 t119 = (u32)((m20 >= t2) ? 1 : 0);
                                        u64 t120 = (u64)(t118 * 0xAAAAAAAAAAAAAAABull);
                                        u64 t121 = (u64)(t120 - 0x10ull);
                                        u64 t122 = (u64)(((u32)(m111 & t119) != 0) ? t121 : t120);
                                        m115 = t122;
                                    }
                                    m120 = m115;
                                }
                                m125 = m120;
                            }
                            m191 = m125;
                        } else {
                            u64 m186;
                            if (((t4 >> 63) & 1) != 0) {
                                u64 t123 = (u64)(m20 - t2);
                                u64 m136;
                                if (m20 <= t2) {
                                    u64 t124 = (u64)((s64)t123 >> 2);
                                    u64 t125 = (u64)(0x10ull + t124 * 0xAAAAAAAAAAAAAAABull);
                                    m136 = t125;
                                } else {
                                    u32 m133;
                                    if (((t4 >> 63) & 1) != 0) {
                                        u32 m127;
                                        if (((t3 >> 63) & 1) != 0) {
                                            u32 t126 = (u32)((m20 < t2) ? 1 : 0);
                                            m127 = t126;
                                        } else {
                                            u32 t127 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                            m127 = t127;
                                        }
                                        m133 = m127;
                                    } else {
                                        u32 m131;
                                        if (m20 == v22) {
                                            u32 t128 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                            m131 = t128;
                                        } else {
                                            u32 m129;
                                            if (((t3 >> 63) & 1) != 0) {
                                                m129 = 0x1;
                                            } else {
                                                u32 t129 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                u32 t130 = (u32)((m20 < t2) ? 1 : 0);
                                                u32 t131 = (u32)((t2 == v22) ? t129 : t130);
                                                m129 = t131;
                                            }
                                            m131 = m129;
                                        }
                                        m133 = m131;
                                    }
                                    u64 t132 = (u64)(m20 - t2);
                                    u64 t133 = (u64)((s64)t132 >> 2);
                                    u32 t134 = (u32)((m20 >= t2) ? 1 : 0);
                                    u64 t135 = (u64)(t133 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t136 = (u64)(t135 - 0x10ull);
                                    u64 t137 = (u64)(((u32)(m133 & t134) != 0) ? t136 : t135);
                                    m136 = t137;
                                }
                                m186 = m136;
                            } else {
                                u64 m181;
                                if (m20 == v22) {
                                    u64 m156;
                                    if (((m22 >> 0) & 1) == 0) {
                                        u64 t138 = (u64)(m20 - t2);
                                        u64 m147;
                                        if (m20 <= t2) {
                                            u64 t139 = (u64)((s64)t138 >> 2);
                                            u64 t140 = (u64)(0x10ull + t139 * 0xAAAAAAAAAAAAAAABull);
                                            m147 = t140;
                                        } else {
                                            u32 m144;
                                            if (((t4 >> 63) & 1) != 0) {
                                                u32 m138;
                                                if (((t3 >> 63) & 1) != 0) {
                                                    u32 t141 = (u32)((m20 < t2) ? 1 : 0);
                                                    m138 = t141;
                                                } else {
                                                    u32 t142 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                                    m138 = t142;
                                                }
                                                m144 = m138;
                                            } else {
                                                u32 m142;
                                                if (m20 == v22) {
                                                    u32 t143 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                                    m142 = t143;
                                                } else {
                                                    u32 m140;
                                                    if (((t3 >> 63) & 1) != 0) {
                                                        m140 = 0x1;
                                                    } else {
                                                        u32 t144 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                        u32 t145 = (u32)((m20 < t2) ? 1 : 0);
                                                        u32 t146 = (u32)((t2 == v22) ? t144 : t145);
                                                        m140 = t146;
                                                    }
                                                    m142 = m140;
                                                }
                                                m144 = m142;
                                            }
                                            u64 t147 = (u64)(m20 - t2);
                                            u64 t148 = (u64)((s64)t147 >> 2);
                                            u32 t149 = (u32)((m20 >= t2) ? 1 : 0);
                                            u64 t150 = (u64)(t148 * 0xAAAAAAAAAAAAAAABull);
                                            u64 t151 = (u64)(t150 - 0x10ull);
                                            u64 t152 = (u64)(((u32)(m144 & t149) != 0) ? t151 : t150);
                                            m147 = t152;
                                        }
                                        m156 = m147;
                                    } else {
                                        u32 m152;
                                        if (m20 == v22) {
                                            u32 t153 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                            m152 = t153;
                                        } else {
                                            u32 m150;
                                            if (((t3 >> 63) & 1) != 0) {
                                                m150 = 0x1;
                                            } else {
                                                u32 t154 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                u32 t155 = (u32)((m20 < t2) ? 1 : 0);
                                                u32 t156 = (u32)((t2 == v22) ? t154 : t155);
                                                m150 = t156;
                                            }
                                            m152 = m150;
                                        }
                                        u64 t157 = (u64)(m20 - t2);
                                        u64 t158 = (u64)((s64)t157 >> 2);
                                        u32 t159 = (u32)((m20 >= t2) ? 1 : 0);
                                        u64 t160 = (u64)(t158 * 0xAAAAAAAAAAAAAAABull);
                                        u64 t161 = (u64)(t160 - 0x10ull);
                                        u64 t162 = (u64)(((u32)(m152 & t159) != 0) ? t161 : t160);
                                        m156 = t162;
                                    }
                                    m181 = m156;
                                } else {
                                    u64 m176;
                                    if (t2 < m20) {
                                        u64 t163 = (u64)(m20 - t2);
                                        u64 m167;
                                        if (m20 <= t2) {
                                            u64 t164 = (u64)((s64)t163 >> 2);
                                            u64 t165 = (u64)(0x10ull + t164 * 0xAAAAAAAAAAAAAAABull);
                                            m167 = t165;
                                        } else {
                                            u32 m164;
                                            if (((t4 >> 63) & 1) != 0) {
                                                u32 m158;
                                                if (((t3 >> 63) & 1) != 0) {
                                                    u32 t166 = (u32)((m20 < t2) ? 1 : 0);
                                                    m158 = t166;
                                                } else {
                                                    u32 t167 = (u32)(((m5 == 0x0ull) ? t2 == v22 : 0) ? 1 : 0);
                                                    m158 = t167;
                                                }
                                                m164 = m158;
                                            } else {
                                                u32 m162;
                                                if (m20 == v22) {
                                                    u32 t168 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                                    m162 = t168;
                                                } else {
                                                    u32 m160;
                                                    if (((t3 >> 63) & 1) != 0) {
                                                        m160 = 0x1;
                                                    } else {
                                                        u32 t169 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                        u32 t170 = (u32)((m20 < t2) ? 1 : 0);
                                                        u32 t171 = (u32)((t2 == v22) ? t169 : t170);
                                                        m160 = t171;
                                                    }
                                                    m162 = m160;
                                                }
                                                m164 = m162;
                                            }
                                            u64 t172 = (u64)(m20 - t2);
                                            u64 t173 = (u64)((s64)t172 >> 2);
                                            u32 t174 = (u32)((m20 >= t2) ? 1 : 0);
                                            u64 t175 = (u64)(t173 * 0xAAAAAAAAAAAAAAABull);
                                            u64 t176 = (u64)(t175 - 0x10ull);
                                            u64 t177 = (u64)(((u32)(m164 & t174) != 0) ? t176 : t175);
                                            m167 = t177;
                                        }
                                        m176 = m167;
                                    } else {
                                        u32 m172;
                                        if (m20 == v22) {
                                            u32 t178 = (u32)(((((s64)t3 >= (s64)0x0ull) ? t2 == m20 : 0) ? m5 != 0x0ull : 0) ? 0x0u : m22);
                                            m172 = t178;
                                        } else {
                                            u32 m170;
                                            if (((t3 >> 63) & 1) != 0) {
                                                m170 = 0x1;
                                            } else {
                                                u32 t179 = (u32)((m5 == 0x0ull) ? 1 : 0);
                                                u32 t180 = (u32)((m20 < t2) ? 1 : 0);
                                                u32 t181 = (u32)((t2 == v22) ? t179 : t180);
                                                m170 = t181;
                                            }
                                            m172 = m170;
                                        }
                                        u64 t182 = (u64)(m20 - t2);
                                        u64 t183 = (u64)((s64)t182 >> 2);
                                        u32 t184 = (u32)((m20 >= t2) ? 1 : 0);
                                        u64 t185 = (u64)(t183 * 0xAAAAAAAAAAAAAAABull);
                                        u64 t186 = (u64)(t185 - 0x10ull);
                                        u64 t187 = (u64)(((u32)(m172 & t184) != 0) ? t186 : t185);
                                        m176 = t187;
                                    }
                                    m181 = m176;
                                }
                                m186 = m181;
                            }
                            m191 = m186;
                        }
                        m196 = m191;
                    }
                    if ((s64)m196 < (s64)0x1ull) {
                        m202 = l7;
                        m198 = m18;
                        break;
                    } else {
                        f32 r2 = Fn_memcpy(l7, l6, 0x24);
                        if ((u64)((u64)l7 - 0x24) > (u64)(u64)self) {
                            f32 nl4 = r2;
                            u64 nl5 = 0x0;
                            u64 nl6 = (u64)((u64)l6 - 0x24);
                            u64 nl7 = (u64)((u64)l7 - 0x24);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m202 = (u64)((u64)l7 - 0x24);
                            m198 = 0x0;
                            break;
                        }
                    }
                }
                m205 = m202;
                m203 = m198;
            }
            At<f32>((void*)m205, 0x0) = v1;
            At<f32>((void*)m205, 0x4) = v2;
            u64 v23 = At<u64>(loc8, 0x8);
            At<f32>((void*)m205, 0x8) = v3;
            u64 v24 = At<u64>(loc8, 0x10);
            u64 v25 = At<u64>(loc8, 0x18);
            At<u64>((void*)m205, 0x14) = v24;
            u64 v26 = At<u64>(loc8, 0x0);
            At<u64>((void*)m205, 0x1C) = v25;
            At<u64>((void*)m205, 0xC) = v23;
            if ((u64)((u64)l3 + 0x24) < v26) {
                u64 nl1 = m203;
                u64 nl2 = l3;
                u64 nl3 = (u64)((u64)l3 + 0x24);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m209 = m203;
                break;
            }
        }
        m214 = m209;
    }
    return m214;
}
