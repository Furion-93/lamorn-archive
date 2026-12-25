// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
u64 Fn_71012FBE30(u64, u64, void*) __asm__("Fn_71012FBE30");
u64 Fn_71012FD2D0(void*, void*, void*) __asm__("Fn_71012FD2D0");
void Fn_71012FD5F0(void*, u64, void*, void*) __asm__("Fn_71012FD5F0");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj12FBE30 {
    u8 mData[1];
};

void Init12FBE30(Obj12FBE30* self, u8* a1, u8* a2);

// 0x71012FBE30
void Init12FBE30(Obj12FBE30* self, u8* a1, u8* a2) {
    alignas(4) u8 loc34[0x8C];
    alignas(16) u8 loc10[0x24];
    alignas(16) u8 loc0[0x10];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m214;
    if ((s64)t0 >= (s64)0x48ull) {
        u64 t1 = (u64)((s64)t0 >> 2);
        u64 t2 = (u64)(t1 * 0x8E38E38E38E38E39ull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x24ull);
            Fn_71012FD5F0(self, t4, (u8*)a1 - 0x24, a2);
            f32 v0 = At<f32>((void*)t4, 0x0);
            f32 v1 = At<f32>((void*)t4, 0x4);
            f32 v2 = At<f32>((void*)t4, 0x8);
            f32 v3 = G_71013BEE0C;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = a1;
            void* m205;
            u64 l0 = (u64)((u64)a1 - 0x48);
            u64 l1 = (u64)(u64)self;
            for (;;) {
                u64 v4 = At<u64>(a2, 0xC8);
                u64 m95;
                u64 l2 = l1;
                u64 l3 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l2, 0x24);
                    At<u64>(loc34, 0x0) = v5;
                    u32 v6 = At<u32>(a2, 0x0);
                    f32 v7 = At<f32>((void*)l2, 0x2C);
                    At<f32>(loc34, 0x8) = v7;
                    u32 m5;
                    u64 m4;
                    u64 m3;
                    if ((v6 != 0x0u) ? l3 != 0x0ull : 0) {
                        u64 m2;
                        f32 l4 = v7;
                        u64 l5 = l3;
                        for (;;) {
                            f32 v8 = At<f32>((void*)l5, 0x8);
                            u64 v9 = At<u64>((void*)l5, 0x0);
                            At<u64>(loc10, 0x0) = v9;
                            At<f32>(loc10, 0x8) = v8;
                            u64 r1 = Fn_Vec3NearlyEqual((loc34 + 0x0), (loc10 + 0x0), v3);
                            if ((((u32)r1 >> 0) & 1) != 0) {
                                m2 = l5;
                                break;
                            } else {
                                u64 t5 = (u64)(((u64)((u64)l5 + 0xC) == (u64)((u64)a2 + 0xC4)) ? (u64)((u64)a2 + 0x4) : (u64)((u64)l5 + 0xC));
                                u64 v10 = At<u64>(a2, 0xD0);
                                if ((u8*)v10 != (u8*)t5) {
                                    l5 = t5;
                                    continue;
                                } else {
                                    m2 = 0x0;
                                    break;
                                }
                            }
                        }
                        u32 v11 = At<u32>(a2, 0x0);
                        u64 v12 = At<u64>(a2, 0xC8);
                        m5 = v11;
                        m4 = v12;
                        m3 = m2;
                    } else {
                        m5 = v6;
                        m4 = l3;
                        m3 = 0x0;
                    }
                    At<f32>(loc34, 0x0) = v0;
                    At<f32>(loc34, 0x4) = v1;
                    At<f32>(loc34, 0x8) = v2;
                    u64 m21;
                    u64 m22;
                    u32 m20;
                    u32 m19;
                    if (m5 == 0) {
                        goto tail1;
                    }
                    {
                        u64 m11;
                        u64 m17;
                        u64 m18;
                        u32 m16;
                        u32 m15;
                        if (m4 == 0) {
                            goto tail1;
                        }
                        {
                            u64 m8;
                            u64 l6 = m4;
                            for (;;) {
                                f32 v13 = At<f32>((void*)l6, 0x8);
                                u64 v14 = At<u64>((void*)l6, 0x0);
                                At<u64>(loc10, 0x0) = v14;
                                At<f32>(loc10, 0x8) = v13;
                                u64 r2 = Fn_Vec3NearlyEqual((loc34 + 0x0), (loc10 + 0x0), v3);
                                if ((((u32)r2 >> 0) & 1) != 0) {
                                    u64 v15 = At<u64>(a2, 0xD0);
                                    m8 = v15;
                                    break;
                                } else {
                                    u64 t6 = (u64)(((u64)((u64)l6 + 0xC) == (u64)((u64)a2 + 0xC4)) ? (u64)((u64)a2 + 0x4) : (u64)((u64)l6 + 0xC));
                                    u64 v16 = At<u64>(a2, 0xD0);
                                    if ((u8*)v16 != (u8*)t6) {
                                        l6 = t6;
                                        continue;
                                    } else {
                                        m11 = t6;
                                        goto tail2;
                                    }
                                }
                            }
                            m17 = l6;
                            m18 = m8;
                            m16 = 0x0;
                            m15 = 0x1;
                            goto tail3;
                        }
                        tail2:;
                        {
                            m17 = m11;
                            m18 = m11;
                            m16 = 0x1;
                            m15 = 0x0;
                        }
                        tail3:;
                        m21 = m17;
                        m22 = m18;
                        m20 = m16;
                        m19 = m15;
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 v17 = At<u64>(a2, 0xD0);
                        m21 = v17;
                        m22 = v17;
                        m20 = 0x1;
                        m19 = 0x0;
                    }
                    tail4:;
                    u64 v18 = At<u64>(a2, 0xC8);
                    u64 t7 = (u64)((m3 == 0x0ull) ? m22 : m3);
                    u64 t8 = (u64)(t7 - v18);
                    u64 t9 = (u64)(m21 - v18);
                    u64 m88;
                    u64 m71;
                    if (((t8 >> 63) & 1) != 0) {
                        u64 m34;
                        if (((t9 >> 63) & 1) != 0) {
                            u64 m25;
                            if (t7 < m21) {
                                goto tail5;
                            } else {
                                goto tail7;
                            }
                            tail7:;
                            {
                                u32 t10 = (u32)((m21 < t7) ? 1 : 0);
                                u64 t11 = (u64)(m21 - t7);
                                u64 t12 = (u64)((s64)t11 >> 2);
                                u32 t13 = (u32)((m21 >= t7) ? 1 : 0);
                                u64 t14 = (u64)(t12 * 0xAAAAAAAAAAAAAAABull);
                                u64 t15 = (u64)(t14 - 0x10ull);
                                u64 t16 = (u64)(((u32)(t10 & t13) != 0) ? t15 : t14);
                                m25 = t16;
                            }
                            m34 = m25;
                        } else {
                            u32 t17 = (u32)(((u8*)v18 != (u8*)m21) ? 0x0u : m20);
                            u64 m29;
                            if (!(((t17 >> 0) & 1) == 0)) {
                                goto tail5;
                            }
                            {
                                if (!((u8*)v18 == (u8*)m21)) {
                                    goto tail9;
                                }
                                u32 t18 = (u32)(((((s64)t8 >= (s64)0x0ull) ? (u8*)m21 == (u8*)t7 : 0) ? m3 != 0x0ull : 0) ? 0x0u : m19);
                                u64 t19 = (u64)(m21 - t7);
                                u64 t20 = (u64)((s64)t19 >> 2);
                                u32 t21 = (u32)((m21 >= t7) ? 1 : 0);
                                u64 t22 = (u64)(t20 * 0xAAAAAAAAAAAAAAABull);
                                u64 t23 = (u64)(t22 - 0x10ull);
                                u64 t24 = (u64)(((u32)(t18 & t21) != 0) ? t23 : t22);
                                m29 = t24;
                                goto tail10;
                            }
                            tail9:;
                            {
                                u64 t25 = (u64)(m21 - t7);
                                u64 t26 = (u64)((s64)t25 >> 2);
                                u32 t27 = (u32)((m21 >= t7) ? 1 : 0);
                                u64 t28 = (u64)(t26 * 0xAAAAAAAAAAAAAAABull);
                                u64 t29 = (u64)(t28 - 0x10ull);
                                u64 t30 = (u64)(((u32)(0x1u & t27) != 0) ? t29 : t28);
                                m29 = t30;
                            }
                            tail10:;
                            m34 = m29;
                        }
                        m71 = m34;
                    } else {
                        u64 m66;
                        if ((u8*)v18 == (u8*)t7) {
                            u64 m53;
                            if (((t9 >> 63) & 1) != 0) {
                                u64 m38;
                                if (m3 != 0) {
                                    goto tail5;
                                } else {
                                    goto tail13;
                                }
                                tail13:;
                                {
                                    u32 t31 = (u32)(((m3 == 0x0ull) ? (u8*)v18 == (u8*)t7 : 0) ? 1 : 0);
                                    u64 t32 = (u64)(m21 - t7);
                                    u64 t33 = (u64)((s64)t32 >> 2);
                                    u32 t34 = (u32)((m21 >= t7) ? 1 : 0);
                                    u64 t35 = (u64)(t33 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t36 = (u64)(t35 - 0x10ull);
                                    u64 t37 = (u64)(((u32)(t31 & t34) != 0) ? t36 : t35);
                                    m38 = t37;
                                }
                                m53 = m38;
                            } else {
                                u64 m48;
                                if ((u8*)t7 == (u8*)m21) {
                                    u32 t38 = (u32)((m3 == 0x0ull) ? 0x0u : m20);
                                    if (((t38 >> 0) & 1) != 0) {
                                        goto tail5;
                                    } else {
                                        goto tail15;
                                    }
                                } else {
                                    if (m3 != 0) {
                                        goto tail5;
                                    } else {
                                        goto tail15;
                                    }
                                }
                                tail15:;
                                {
                                    u32 m43;
                                    if ((u8*)v18 == (u8*)m21) {
                                        u32 t39 = (u32)(((((s64)t8 >= (s64)0x0ull) ? (u8*)m21 == (u8*)t7 : 0) ? m3 != 0x0ull : 0) ? 0x0u : m19);
                                        m43 = t39;
                                    } else {
                                        u32 m41;
                                        if (((t8 >> 63) & 1) != 0) {
                                            m41 = 0x1;
                                        } else {
                                            u32 t40 = (u32)((m3 == 0x0ull) ? 1 : 0);
                                            u32 t41 = (u32)((m21 < t7) ? 1 : 0);
                                            u32 t42 = (u32)(((u8*)v18 == (u8*)t7) ? t40 : t41);
                                            m41 = t42;
                                        }
                                        m43 = m41;
                                    }
                                    u64 t43 = (u64)(m21 - t7);
                                    u64 t44 = (u64)((s64)t43 >> 2);
                                    u32 t45 = (u32)((m21 >= t7) ? 1 : 0);
                                    u64 t46 = (u64)(t44 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t47 = (u64)(t46 - 0x10ull);
                                    u64 t48 = (u64)(((u32)(m43 & t45) != 0) ? t47 : t46);
                                    m48 = t48;
                                }
                                m53 = m48;
                            }
                            m66 = m53;
                        } else {
                            if (((t9 >> 63) & 1) != 0) {
                                goto tail5;
                            }
                            u64 m61;
                            if ((u8*)v18 == (u8*)m21) {
                                if (((m19 >> 0) & 1) == 0) {
                                    goto tail5;
                                } else {
                                    goto tail20;
                                }
                            } else {
                                if (t7 < m21) {
                                    goto tail5;
                                } else {
                                    goto tail20;
                                }
                            }
                            tail20:;
                            {
                                u32 m57;
                                if ((u8*)v18 == (u8*)m21) {
                                    u32 t49 = (u32)(((((s64)t8 >= (s64)0x0ull) ? (u8*)m21 == (u8*)t7 : 0) ? m3 != 0x0ull : 0) ? 0x0u : m19);
                                    m57 = t49;
                                } else {
                                    u32 m55;
                                    if (((t8 >> 63) & 1) != 0) {
                                        m55 = 0x1;
                                    } else {
                                        u32 t50 = (u32)((m3 == 0x0ull) ? 1 : 0);
                                        u32 t51 = (u32)((m21 < t7) ? 1 : 0);
                                        u32 t52 = (u32)(((u8*)v18 == (u8*)t7) ? t50 : t51);
                                        m55 = t52;
                                    }
                                    m57 = m55;
                                }
                                u64 t53 = (u64)(m21 - t7);
                                u64 t54 = (u64)((s64)t53 >> 2);
                                u32 t55 = (u32)((m21 >= t7) ? 1 : 0);
                                u64 t56 = (u64)(t54 * 0xAAAAAAAAAAAAAAABull);
                                u64 t57 = (u64)(t56 - 0x10ull);
                                u64 t58 = (u64)(((u32)(m57 & t55) != 0) ? t57 : t56);
                                m61 = t58;
                            }
                            m66 = m61;
                        }
                        m71 = m66;
                    }
                    m88 = m71;
                    goto tail24;
                    tail5:;
                    {
                        u64 t59 = (u64)(m21 - t7);
                        u64 t60 = (u64)((s64)t59 >> 2);
                        u64 m83;
                        if (m21 <= t7) {
                            u64 t61 = (u64)(0x10ull + t60 * 0xAAAAAAAAAAAAAAABull);
                            m83 = t61;
                        } else {
                            u32 m79;
                            if (((t9 >> 63) & 1) != 0) {
                                u32 m74;
                                if (((t8 >> 63) & 1) != 0) {
                                    u32 t62 = (u32)((m21 < t7) ? 1 : 0);
                                    m74 = t62;
                                } else {
                                    u32 t63 = (u32)(((m3 == 0x0ull) ? (u8*)v18 == (u8*)t7 : 0) ? 1 : 0);
                                    m74 = t63;
                                }
                                m79 = m74;
                            } else {
                                u32 m77;
                                if ((u8*)v18 == (u8*)m21) {
                                    u32 t64 = (u32)(((((s64)t8 >= (s64)0x0ull) ? (u8*)m21 == (u8*)t7 : 0) ? m3 != 0x0ull : 0) ? 0x0u : m19);
                                    m77 = t64;
                                } else {
                                    u32 m75;
                                    if (((t8 >> 63) & 1) != 0) {
                                        m75 = 0x1;
                                    } else {
                                        u32 t65 = (u32)((m3 == 0x0ull) ? 1 : 0);
                                        u32 t66 = (u32)((m21 < t7) ? 1 : 0);
                                        u32 t67 = (u32)(((u8*)v18 == (u8*)t7) ? t65 : t66);
                                        m75 = t67;
                                    }
                                    m77 = m75;
                                }
                                m79 = m77;
                            }
                            u64 t68 = (u64)(m21 - t7);
                            u64 t69 = (u64)((s64)t68 >> 2);
                            u32 t70 = (u32)((m21 >= t7) ? 1 : 0);
                            u64 t71 = (u64)(t69 * 0xAAAAAAAAAAAAAAABull);
                            u64 t72 = (u64)(t71 - 0x10ull);
                            u64 t73 = (u64)(((u32)(m79 & t70) != 0) ? t72 : t71);
                            m83 = t73;
                        }
                        m88 = m83;
                    }
                    tail24:;
                    if ((s64)m88 > (s64)0x0ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x24);
                        u64 nl3 = v18;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m95 = v18;
                        break;
                    }
                }
                u64 l7 = l0;
                u64 l8 = m95;
                for (;;) {
                    u32 v19 = At<u32>(a2, 0x0);
                    At<f32>(loc34, 0x0) = v0;
                    At<f32>(loc34, 0x4) = v1;
                    At<f32>(loc34, 0x8) = v2;
                    u32 m106;
                    u64 m105;
                    u64 m104;
                    if (l8 == 0) {
                        m106 = v19;
                        m105 = l8;
                        m104 = 0x0;
                    } else {
                        u32 m103;
                        u64 m102;
                        u64 m101;
                        if (v19 == 0) {
                            m103 = v19;
                            m102 = l8;
                            m101 = 0x0;
                        } else {
                            u64 m100;
                            u64 l9 = l8;
                            for (;;) {
                                f32 v20 = At<f32>((void*)l9, 0x8);
                                u64 v21 = At<u64>((void*)l9, 0x0);
                                At<u64>(loc10, 0x0) = v21;
                                At<f32>(loc10, 0x8) = v20;
                                u64 r3 = Fn_Vec3NearlyEqual((loc34 + 0x0), (loc10 + 0x0), v3);
                                if ((((u32)r3 >> 0) & 1) != 0) {
                                    m100 = l9;
                                    break;
                                } else {
                                    u64 t74 = (u64)(((u64)((u64)l9 + 0xC) == (u64)((u64)a2 + 0xC4)) ? (u64)((u64)a2 + 0x4) : (u64)((u64)l9 + 0xC));
                                    u64 v22 = At<u64>(a2, 0xD0);
                                    if ((u8*)v22 != (u8*)t74) {
                                        l9 = t74;
                                        continue;
                                    } else {
                                        m100 = 0x0;
                                        break;
                                    }
                                }
                            }
                            u32 v23 = At<u32>(a2, 0x0);
                            u64 v24 = At<u64>(a2, 0xC8);
                            m103 = v23;
                            m102 = v24;
                            m101 = m100;
                        }
                        m106 = m103;
                        m105 = m102;
                        m104 = m101;
                    }
                    f32 v25 = At<f32>((void*)l7, 0x8);
                    u64 v26 = At<u64>((void*)l7, 0x0);
                    At<u64>(loc34, 0x0) = v26;
                    At<f32>(loc34, 0x8) = v25;
                    u64 m123;
                    u64 m122;
                    u32 m121;
                    u32 m120;
                    if (m106 == 0) {
                        goto tail25;
                    }
                    {
                        u64 m112;
                        u64 m119;
                        u64 m118;
                        u32 m117;
                        u32 m116;
                        if (m105 == 0) {
                            goto tail25;
                        }
                        {
                            u64 m109;
                            f32 l10 = v25;
                            u64 l11 = m105;
                            for (;;) {
                                f32 v27 = At<f32>((void*)l11, 0x8);
                                u64 v28 = At<u64>((void*)l11, 0x0);
                                At<u64>(loc10, 0x0) = v28;
                                At<f32>(loc10, 0x8) = v27;
                                u64 r4 = Fn_Vec3NearlyEqual((loc34 + 0x0), (loc10 + 0x0), v3);
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    u64 v29 = At<u64>(a2, 0xD0);
                                    m109 = v29;
                                    break;
                                } else {
                                    u64 t75 = (u64)(((u64)((u64)l11 + 0xC) == (u64)((u64)a2 + 0xC4)) ? (u64)((u64)a2 + 0x4) : (u64)((u64)l11 + 0xC));
                                    u64 v30 = At<u64>(a2, 0xD0);
                                    if ((u8*)v30 != (u8*)t75) {
                                        l11 = t75;
                                        continue;
                                    } else {
                                        m112 = t75;
                                        goto tail26;
                                    }
                                }
                            }
                            m119 = m109;
                            m118 = l11;
                            m117 = 0x0;
                            m116 = 0x1;
                            goto tail27;
                        }
                        tail26:;
                        {
                            m119 = m112;
                            m118 = m112;
                            m117 = 0x1;
                            m116 = 0x0;
                        }
                        tail27:;
                        m123 = m119;
                        m122 = m118;
                        m121 = m117;
                        m120 = m116;
                        goto tail28;
                    }
                    tail25:;
                    {
                        u64 v31 = At<u64>(a2, 0xD0);
                        m123 = v31;
                        m122 = v31;
                        m121 = 0x1;
                        m120 = 0x0;
                    }
                    tail28:;
                    u64 t76 = (u64)((m104 == 0x0ull) ? m123 : m104);
                    u64 v32 = At<u64>(a2, 0xC8);
                    u64 t77 = (u64)(t76 - v32);
                    u64 t78 = (u64)(m122 - v32);
                    u64 m190;
                    u64 m173;
                    if (((t77 >> 63) & 1) != 0) {
                        u64 m136;
                        if (((t78 >> 63) & 1) != 0) {
                            u64 m127;
                            if (t76 < m122) {
                                goto tail29;
                            } else {
                                goto tail31;
                            }
                            tail31:;
                            {
                                u32 t79 = (u32)((m122 < t76) ? 1 : 0);
                                u64 t80 = (u64)(m122 - t76);
                                u64 t81 = (u64)((s64)t80 >> 2);
                                u32 t82 = (u32)((m122 >= t76) ? 1 : 0);
                                u64 t83 = (u64)(t81 * 0xAAAAAAAAAAAAAAABull);
                                u64 t84 = (u64)(t83 - 0x10ull);
                                u64 t85 = (u64)(((u32)(t79 & t82) != 0) ? t84 : t83);
                                m127 = t85;
                            }
                            m136 = m127;
                        } else {
                            u32 t86 = (u32)(((u8*)v32 != (u8*)m122) ? 0x0u : m121);
                            u64 m131;
                            if (!(((t86 >> 0) & 1) == 0)) {
                                goto tail29;
                            }
                            {
                                if (!((u8*)v32 == (u8*)m122)) {
                                    goto tail33;
                                }
                                u32 t87 = (u32)(((((s64)t77 >= (s64)0x0ull) ? (u8*)m122 == (u8*)t76 : 0) ? m104 != 0x0ull : 0) ? 0x0u : m120);
                                u64 t88 = (u64)(m122 - t76);
                                u64 t89 = (u64)((s64)t88 >> 2);
                                u32 t90 = (u32)((m122 >= t76) ? 1 : 0);
                                u64 t91 = (u64)(t89 * 0xAAAAAAAAAAAAAAABull);
                                u64 t92 = (u64)(t91 - 0x10ull);
                                u64 t93 = (u64)(((u32)(t87 & t90) != 0) ? t92 : t91);
                                m131 = t93;
                                goto tail34;
                            }
                            tail33:;
                            {
                                u64 t94 = (u64)(m122 - t76);
                                u64 t95 = (u64)((s64)t94 >> 2);
                                u32 t96 = (u32)((m122 >= t76) ? 1 : 0);
                                u64 t97 = (u64)(t95 * 0xAAAAAAAAAAAAAAABull);
                                u64 t98 = (u64)(t97 - 0x10ull);
                                u64 t99 = (u64)(((u32)(0x1u & t96) != 0) ? t98 : t97);
                                m131 = t99;
                            }
                            tail34:;
                            m136 = m131;
                        }
                        m173 = m136;
                    } else {
                        u64 m168;
                        if ((u8*)v32 == (u8*)t76) {
                            u64 m155;
                            if (((t78 >> 63) & 1) != 0) {
                                u64 m140;
                                if (m104 != 0) {
                                    goto tail29;
                                } else {
                                    goto tail37;
                                }
                                tail37:;
                                {
                                    u32 t100 = (u32)(((m104 == 0x0ull) ? (u8*)v32 == (u8*)t76 : 0) ? 1 : 0);
                                    u64 t101 = (u64)(m122 - t76);
                                    u64 t102 = (u64)((s64)t101 >> 2);
                                    u32 t103 = (u32)((m122 >= t76) ? 1 : 0);
                                    u64 t104 = (u64)(t102 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t105 = (u64)(t104 - 0x10ull);
                                    u64 t106 = (u64)(((u32)(t100 & t103) != 0) ? t105 : t104);
                                    m140 = t106;
                                }
                                m155 = m140;
                            } else {
                                u64 m150;
                                if ((u8*)t76 == (u8*)m122) {
                                    u32 t107 = (u32)((m104 == 0x0ull) ? 0x0u : m121);
                                    if (((t107 >> 0) & 1) != 0) {
                                        goto tail29;
                                    } else {
                                        goto tail39;
                                    }
                                } else {
                                    if (m104 != 0) {
                                        goto tail29;
                                    } else {
                                        goto tail39;
                                    }
                                }
                                tail39:;
                                {
                                    u32 m144;
                                    if ((u8*)v32 == (u8*)m122) {
                                        u32 t108 = (u32)(((((s64)t77 >= (s64)0x0ull) ? (u8*)m122 == (u8*)t76 : 0) ? m104 != 0x0ull : 0) ? 0x0u : m120);
                                        m144 = t108;
                                    } else {
                                        u32 m142;
                                        if (((t77 >> 63) & 1) != 0) {
                                            m142 = 0x1;
                                        } else {
                                            u32 t109 = (u32)((m104 == 0x0ull) ? 1 : 0);
                                            u32 t110 = (u32)((m122 < t76) ? 1 : 0);
                                            u32 t111 = (u32)(((u8*)v32 == (u8*)t76) ? t109 : t110);
                                            m142 = t111;
                                        }
                                        m144 = m142;
                                    }
                                    u64 t112 = (u64)(m122 - t76);
                                    u64 t113 = (u64)((s64)t112 >> 2);
                                    u32 t114 = (u32)((m122 >= t76) ? 1 : 0);
                                    u64 t115 = (u64)(t113 * 0xAAAAAAAAAAAAAAABull);
                                    u64 t116 = (u64)(t115 - 0x10ull);
                                    u64 t117 = (u64)(((u32)(m144 & t114) != 0) ? t116 : t115);
                                    m150 = t117;
                                }
                                m155 = m150;
                            }
                            m168 = m155;
                        } else {
                            if (((t78 >> 63) & 1) != 0) {
                                goto tail29;
                            }
                            u64 m163;
                            if ((u8*)v32 == (u8*)m122) {
                                if (((m120 >> 0) & 1) == 0) {
                                    goto tail29;
                                } else {
                                    goto tail44;
                                }
                            } else {
                                if (t76 < m122) {
                                    goto tail29;
                                } else {
                                    goto tail44;
                                }
                            }
                            tail44:;
                            {
                                u32 m158;
                                if ((u8*)v32 == (u8*)m122) {
                                    u32 t118 = (u32)(((((s64)t77 >= (s64)0x0ull) ? (u8*)m122 == (u8*)t76 : 0) ? m104 != 0x0ull : 0) ? 0x0u : m120);
                                    m158 = t118;
                                } else {
                                    u32 m156;
                                    if (((t77 >> 63) & 1) != 0) {
                                        m156 = 0x1;
                                    } else {
                                        u32 t119 = (u32)((m104 == 0x0ull) ? 1 : 0);
                                        u32 t120 = (u32)((m122 < t76) ? 1 : 0);
                                        u32 t121 = (u32)(((u8*)v32 == (u8*)t76) ? t119 : t120);
                                        m156 = t121;
                                    }
                                    m158 = m156;
                                }
                                u64 t122 = (u64)(m122 - t76);
                                u64 t123 = (u64)((s64)t122 >> 2);
                                u32 t124 = (u32)((m122 >= t76) ? 1 : 0);
                                u64 t125 = (u64)(t123 * 0xAAAAAAAAAAAAAAABull);
                                u64 t126 = (u64)(t125 - 0x10ull);
                                u64 t127 = (u64)(((u32)(m158 & t124) != 0) ? t126 : t125);
                                m163 = t127;
                            }
                            m168 = m163;
                        }
                        m173 = m168;
                    }
                    m190 = m173;
                    goto tail48;
                    tail29:;
                    {
                        u64 t128 = (u64)(m122 - t76);
                        u64 m185;
                        if (m122 <= t76) {
                            u64 t129 = (u64)((s64)t128 >> 2);
                            u64 t130 = (u64)(0x10ull + t129 * 0xAAAAAAAAAAAAAAABull);
                            m185 = t130;
                        } else {
                            u32 m180;
                            if (((t78 >> 63) & 1) != 0) {
                                u32 m175;
                                if (((t77 >> 63) & 1) != 0) {
                                    u32 t131 = (u32)((m122 < t76) ? 1 : 0);
                                    m175 = t131;
                                } else {
                                    u32 t132 = (u32)(((m104 == 0x0ull) ? (u8*)v32 == (u8*)t76 : 0) ? 1 : 0);
                                    m175 = t132;
                                }
                                m180 = m175;
                            } else {
                                u32 m178;
                                if ((u8*)v32 == (u8*)m122) {
                                    u32 t133 = (u32)(((((s64)t77 >= (s64)0x0ull) ? (u8*)m122 == (u8*)t76 : 0) ? m104 != 0x0ull : 0) ? 0x0u : m120);
                                    m178 = t133;
                                } else {
                                    u32 m176;
                                    if (((t77 >> 63) & 1) != 0) {
                                        m176 = 0x1;
                                    } else {
                                        u32 t134 = (u32)((m104 == 0x0ull) ? 1 : 0);
                                        u32 t135 = (u32)((m122 < t76) ? 1 : 0);
                                        u32 t136 = (u32)(((u8*)v32 == (u8*)t76) ? t134 : t135);
                                        m176 = t136;
                                    }
                                    m178 = m176;
                                }
                                m180 = m178;
                            }
                            u64 t137 = (u64)(m122 - t76);
                            u64 t138 = (u64)((s64)t137 >> 2);
                            u32 t139 = (u32)((m122 >= t76) ? 1 : 0);
                            u64 t140 = (u64)(t138 * 0xAAAAAAAAAAAAAAABull);
                            u64 t142 = (u64)(t140);
                            if (((u32)(m180 & t139) != 0))  // warm 100
                                t142 = (u64)((u64)((u64)(t140 - 0x10ull)));  // warm 100
                            m185 = t142;
                        }
                        m190 = m185;
                    }
                    tail48:;
                    if ((s64)m190 > (s64)0x0ull) {
                        u64 nl7 = (u64)((u64)l7 - 0x24);
                        u64 nl8 = v32;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l2 + 0x24) >= l7) {
                    m205 = (u8*)l2 + 0x24;
                    break;
                } else {
                    Fn_memcpy((u64)(u64)(loc10 + 0x0), (u64)((u64)l2 + 0x24), 0x24);
                    Fn_memcpy((u64)((u64)l2 + 0x24), l7, 0x24);
                    Fn_memcpy(l7, (u64)(u64)(loc10 + 0x0), 0x24);
                    u64 nl0 = (u64)((u64)l7 - 0x24);
                    u64 nl1 = (u64)((u64)l2 + 0x24);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            u64 v33 = At<u64>(loc0, 0x0);
            Fn_71012FBE30(v33, (u64)(u64)m205, a2);
            u64 v34 = At<u64>(loc0, 0x8);
            u64 r9 = Fn_71012FBE30((u64)(u64)m205, v34, a2);
            m214 = r9;
            goto tail0;
        } else {
            Fn_71012FD2D0(self, a1, a2);
            return;
        }
    } else {
        m214 = (u64)(u64)self;
        goto tail0;
    }
    tail0:;
    {
        return;
    }
}
