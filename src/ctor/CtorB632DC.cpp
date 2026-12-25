// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001ED608(void*, u64, void*, f32, f32) __asm__("Fn_71001ED608");
Floats4f Fn_710040FE90(u64, u64, f32) __asm__("Fn_710040FE90");
u64 Fn_7100B63534(u64) __asm__("Fn_7100B63534");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
u64 Fn_CallPtrDelegate(void*) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
f32 Fn_GetNodeSeconds5E8868(u64, u32, u64) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");
u64 Fn_Obj5E88C4_Ratio(void*) __asm__("_ZNK9Obj5E88C45RatioEv");

struct ObjB632DC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 InitB632DC(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, ObjB632DC* self, u64 a1, u8* a2);

// 0x7100B632DC
u64 InitB632DC(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, ObjB632DC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x15A);
    u64 m182;
    if (v1 != 0) {
        u64 r0 = Fn_CallPtrDelegate(a2);
        u64 m153;
        if (r0 == 0) {
            m153 = r0;
        } else {
            u64 v2 = At<u64>(a2, 0x8);
            u32 v3 = At<u32>(a2, 0x41C);
            u32 v4 = At<u32>(a2, 0x6F4);
            u64 r1 = Fn_7100B63534(v2);
            f32 r2 = Fn_GetNodeSeconds5E8868(v2, (u64)v3, 0x0);
            u64 xj2_0 = JUNK_X(0);
            f32 v5 = At<f32>((void*)r1, 0x10);
            f32 v6 = At<f32>((void*)r1, 0x18);
            f32 t0 = 1.0f / f0;
            f32 t1 = t0 * v5;
            f32 t2 = t0 * v6;
            f32 t3 = t0 * 0.0f;
            f32 m4;
            f32 m3;
            f32 m5;
            u64 m6;
            if (v3 == v4) {
                m4 = t1;
                m3 = t2;
                m5 = t3;
                m6 = xj2_0;
            } else {
                u64 r3 = Fn_AcceptedBy72669C(v2, (u64)v3, (frame + 0x0), 0x0);
                f32 m1;
                f32 m0;
                f32 m2;
                if (r3 == 0) {
                    m1 = t1;
                    m0 = t2;
                    m2 = t3;
                } else {
                    f32 t4 = 1.0f / r2;
                    f32 v7 = At<f32>((void*)r3, 0x10);
                    f32 v8 = At<f32>((void*)r3, 0x18);
                    f32 t5 = t4 * v7;
                    f32 t6 = t4 * v8;
                    f32 t7 = t4 * 0.0f;
                    m1 = t5;
                    m0 = t6;
                    m2 = t7;
                }
                m4 = m1;
                m3 = m0;
                m5 = m2;
                m6 = r3;
            }
            u64 m150;
            if (!(m4 == 0.0f)) {
                u64 v9 = At<u64>(a2, 0x0);
                Floats4f r4 = Fn_710040FE90(a1, v9, f0);
                u64 xj4_0 = JUNK_X(0);
                u64 m49;
                if (v3 != v4) {
                    f32 t8 = r2 / r2;
                    f32 t9 = 1.0f - t8;
                    f32 m12;
                    if (m4 == 0.0f) {
                        m12 = 1.0f;
                    } else {
                        f32 m9;
                        if (r4.f0 == 0.0f) {
                            m9 = 1.0f;
                        } else {
                            f32 t10 = __builtin_fabsf(r4.f0);
                            f32 t11 = m4 - t10;
                            f32 t12 = __builtin_elementwise_fma(t11, t9, t10);
                            f32 t13 = t12 / m4;
                            m9 = t13;
                        }
                        m12 = m9;
                    }
                    f32 m26;
                    f32 m24;
                    if (r4.f2 == 0.0f) {
                        u64 v10 = self->mUnk08;
                        u32 v11 = (u32)At<u8>((void*)v10, 0x15B);
                        f32 m14;
                        if (v11 == 0) {
                            f32 t14 = (m12 < 1.0f) ? 1.0f : m12;
                            m14 = t14;
                        } else {
                            m14 = m12;
                        }
                        m26 = m14;
                        m24 = 1.0f;
                    } else {
                        f32 m21;
                        f32 m19;
                        if (m3 == 0.0f) {
                            u64 v12 = self->mUnk08;
                            u32 v13 = (u32)At<u8>((void*)v12, 0x15B);
                            f32 m15;
                            if (v13 == 0) {
                                f32 t15 = (m12 < 1.0f) ? 1.0f : m12;
                                m15 = t15;
                            } else {
                                m15 = m12;
                            }
                            m21 = m15;
                            m19 = 1.0f;
                        } else {
                            f32 t16 = __builtin_fabsf(r4.f2);
                            u64 v14 = self->mUnk08;
                            f32 t17 = m3 - t16;
                            u32 v15 = (u32)At<u8>((void*)v14, 0x15B);
                            f32 t18 = __builtin_elementwise_fma(t17, t9, t16);
                            f32 t19 = t18 / m3;
                            f32 m18;
                            f32 m17;
                            if (v15 == 0) {
                                f32 t20 = (m12 < 1.0f) ? 1.0f : m12;
                                f32 m16;
                                if (!(t19 < 1.0f)) {
                                    m16 = t19;
                                } else {
                                    m16 = 1.0f;
                                }
                                m18 = t20;
                                m17 = m16;
                            } else {
                                m18 = m12;
                                m17 = t19;
                            }
                            m21 = m18;
                            m19 = m17;
                        }
                        m26 = m21;
                        m24 = m19;
                    }
                    At<f32>((void*)r0, 0x44) = m26;
                    At<f32>((void*)r0, 0x4C) = m24;
                    At<u32>((void*)r0, 0x48) = 0x3F800000;
                    m49 = xj4_0;
                } else {
                    u64 r5 = Fn_Obj5E88C4_Ratio(a2);
                    if (!((u64)(r5 & 0xFF00000000ull) == 0)) {
                        f32 t21 = __builtin_bit_cast(f32, (u32)r5);
                        f32 t22 = t21 / r2;
                        f32 t23 = 1.0f - t22;
                        f32 m32;
                        if (m4 == 0.0f) {
                            m32 = 1.0f;
                        } else {
                            f32 m30;
                            if (r4.f0 == 0.0f) {
                                m30 = 1.0f;
                            } else {
                                f32 t24 = __builtin_fabsf(r4.f0);
                                f32 t25 = m4 - t24;
                                f32 t26 = __builtin_elementwise_fma(t25, t23, t24);
                                f32 t27 = t26 / m4;
                                m30 = t27;
                            }
                            m32 = m30;
                        }
                        f32 m44;
                        f32 m42;
                        if (r4.f2 == 0.0f) {
                            u64 v16 = self->mUnk08;
                            u32 v17 = (u32)At<u8>((void*)v16, 0x15B);
                            f32 m33;
                            if (v17 == 0) {
                                f32 t28 = (m32 < 1.0f) ? 1.0f : m32;
                                m33 = t28;
                            } else {
                                m33 = m32;
                            }
                            m44 = m33;
                            m42 = 1.0f;
                        } else {
                            f32 m40;
                            f32 m38;
                            if (m3 == 0.0f) {
                                u64 v18 = self->mUnk08;
                                u32 v19 = (u32)At<u8>((void*)v18, 0x15B);
                                f32 m34;
                                if (v19 == 0) {
                                    f32 t29 = (m32 < 1.0f) ? 1.0f : m32;
                                    m34 = t29;
                                } else {
                                    m34 = m32;
                                }
                                m40 = m34;
                                m38 = 1.0f;
                            } else {
                                f32 t30 = __builtin_fabsf(r4.f2);
                                u64 v20 = self->mUnk08;
                                f32 t31 = m3 - t30;
                                u32 v21 = (u32)At<u8>((void*)v20, 0x15B);
                                f32 t32 = __builtin_elementwise_fma(t31, t23, t30);
                                f32 t33 = t32 / m3;
                                f32 m37;
                                f32 m36;
                                if (v21 == 0) {
                                    f32 t34 = (m32 < 1.0f) ? 1.0f : m32;
                                    f32 m35;
                                    if (!(t33 < 1.0f)) {
                                        m35 = t33;
                                    } else {
                                        m35 = 1.0f;
                                    }
                                    m37 = t34;
                                    m36 = m35;
                                } else {
                                    m37 = m32;
                                    m36 = t33;
                                }
                                m40 = m37;
                                m38 = m36;
                            }
                            m44 = m40;
                            m42 = m38;
                        }
                        At<f32>((void*)r0, 0x44) = m44;
                        At<f32>((void*)r0, 0x4C) = m42;
                        At<u32>((void*)r0, 0x48) = 0x3F800000;
                    }
                    m49 = r5;
                }
                m150 = m49;
            } else {
                u64 m145;
                if (!(m5 == 0.0f)) {
                    u64 v22 = At<u64>(a2, 0x0);
                    Floats4f r6 = Fn_710040FE90(a1, v22, f0);
                    u64 xj6_0 = JUNK_X(0);
                    u64 m92;
                    if (v3 != v4) {
                        f32 t35 = r2 / r2;
                        f32 t36 = 1.0f - t35;
                        f32 m55;
                        if (m4 == 0.0f) {
                            m55 = 1.0f;
                        } else {
                            f32 m52;
                            if (r6.f0 == 0.0f) {
                                m52 = 1.0f;
                            } else {
                                f32 t37 = __builtin_fabsf(r6.f0);
                                f32 t38 = m4 - t37;
                                f32 t39 = __builtin_elementwise_fma(t38, t36, t37);
                                f32 t40 = t39 / m4;
                                m52 = t40;
                            }
                            m55 = m52;
                        }
                        f32 m69;
                        f32 m67;
                        if (r6.f2 == 0.0f) {
                            u64 v23 = self->mUnk08;
                            u32 v24 = (u32)At<u8>((void*)v23, 0x15B);
                            f32 m57;
                            if (v24 == 0) {
                                f32 t41 = (m55 < 1.0f) ? 1.0f : m55;
                                m57 = t41;
                            } else {
                                m57 = m55;
                            }
                            m69 = m57;
                            m67 = 1.0f;
                        } else {
                            f32 m64;
                            f32 m62;
                            if (m3 == 0.0f) {
                                u64 v25 = self->mUnk08;
                                u32 v26 = (u32)At<u8>((void*)v25, 0x15B);
                                f32 m58;
                                if (v26 == 0) {
                                    f32 t42 = (m55 < 1.0f) ? 1.0f : m55;
                                    m58 = t42;
                                } else {
                                    m58 = m55;
                                }
                                m64 = m58;
                                m62 = 1.0f;
                            } else {
                                f32 t43 = __builtin_fabsf(r6.f2);
                                u64 v27 = self->mUnk08;
                                f32 t44 = m3 - t43;
                                u32 v28 = (u32)At<u8>((void*)v27, 0x15B);
                                f32 t45 = __builtin_elementwise_fma(t44, t36, t43);
                                f32 t46 = t45 / m3;
                                f32 m61;
                                f32 m60;
                                if (v28 == 0) {
                                    f32 t47 = (m55 < 1.0f) ? 1.0f : m55;
                                    f32 m59;
                                    if (!(t46 < 1.0f)) {
                                        m59 = t46;
                                    } else {
                                        m59 = 1.0f;
                                    }
                                    m61 = t47;
                                    m60 = m59;
                                } else {
                                    m61 = m55;
                                    m60 = t46;
                                }
                                m64 = m61;
                                m62 = m60;
                            }
                            m69 = m64;
                            m67 = m62;
                        }
                        At<f32>((void*)r0, 0x44) = m69;
                        At<f32>((void*)r0, 0x4C) = m67;
                        At<u32>((void*)r0, 0x48) = 0x3F800000;
                        m92 = xj6_0;
                    } else {
                        u64 r7 = Fn_Obj5E88C4_Ratio(a2);
                        if (!((u64)(r7 & 0xFF00000000ull) == 0)) {
                            f32 t48 = __builtin_bit_cast(f32, (u32)r7);
                            f32 t49 = t48 / r2;
                            f32 t50 = 1.0f - t49;
                            f32 m75;
                            if (m4 == 0.0f) {
                                m75 = 1.0f;
                            } else {
                                f32 m73;
                                if (r6.f0 == 0.0f) {
                                    m73 = 1.0f;
                                } else {
                                    f32 t51 = __builtin_fabsf(r6.f0);
                                    f32 t52 = m4 - t51;
                                    f32 t53 = __builtin_elementwise_fma(t52, t50, t51);
                                    f32 t54 = t53 / m4;
                                    m73 = t54;
                                }
                                m75 = m73;
                            }
                            f32 m87;
                            f32 m85;
                            if (r6.f2 == 0.0f) {
                                u64 v29 = self->mUnk08;
                                u32 v30 = (u32)At<u8>((void*)v29, 0x15B);
                                f32 m76;
                                if (v30 == 0) {
                                    f32 t55 = (m75 < 1.0f) ? 1.0f : m75;
                                    m76 = t55;
                                } else {
                                    m76 = m75;
                                }
                                m87 = m76;
                                m85 = 1.0f;
                            } else {
                                f32 m83;
                                f32 m81;
                                if (m3 == 0.0f) {
                                    u64 v31 = self->mUnk08;
                                    u32 v32 = (u32)At<u8>((void*)v31, 0x15B);
                                    f32 m77;
                                    if (v32 == 0) {
                                        f32 t56 = (m75 < 1.0f) ? 1.0f : m75;
                                        m77 = t56;
                                    } else {
                                        m77 = m75;
                                    }
                                    m83 = m77;
                                    m81 = 1.0f;
                                } else {
                                    f32 t57 = __builtin_fabsf(r6.f2);
                                    u64 v33 = self->mUnk08;
                                    f32 t58 = m3 - t57;
                                    u32 v34 = (u32)At<u8>((void*)v33, 0x15B);
                                    f32 t59 = __builtin_elementwise_fma(t58, t50, t57);
                                    f32 t60 = t59 / m3;
                                    f32 m80;
                                    f32 m79;
                                    if (v34 == 0) {
                                        f32 t61 = (m75 < 1.0f) ? 1.0f : m75;
                                        f32 m78;
                                        if (!(t60 < 1.0f)) {
                                            m78 = t60;
                                        } else {
                                            m78 = 1.0f;
                                        }
                                        m80 = t61;
                                        m79 = m78;
                                    } else {
                                        m80 = m75;
                                        m79 = t60;
                                    }
                                    m83 = m80;
                                    m81 = m79;
                                }
                                m87 = m83;
                                m85 = m81;
                            }
                            At<f32>((void*)r0, 0x44) = m87;
                            At<f32>((void*)r0, 0x4C) = m85;
                            At<u32>((void*)r0, 0x48) = 0x3F800000;
                        }
                        m92 = r7;
                    }
                    m145 = m92;
                } else {
                    u64 m140;
                    if (m3 == 0.0f) {
                        m140 = m6;
                    } else {
                        u64 v35 = At<u64>(a2, 0x0);
                        Floats4f r8 = Fn_710040FE90(a1, v35, f0);
                        u64 xj8_0 = JUNK_X(0);
                        u64 m135;
                        if (v3 != v4) {
                            f32 t62 = r2 / r2;
                            f32 t63 = 1.0f - t62;
                            f32 m98;
                            if (m4 == 0.0f) {
                                m98 = 1.0f;
                            } else {
                                f32 m95;
                                if (r8.f0 == 0.0f) {
                                    m95 = 1.0f;
                                } else {
                                    f32 t64 = __builtin_fabsf(r8.f0);
                                    f32 t65 = m4 - t64;
                                    f32 t66 = __builtin_elementwise_fma(t65, t63, t64);
                                    f32 t67 = t66 / m4;
                                    m95 = t67;
                                }
                                m98 = m95;
                            }
                            f32 m112;
                            f32 m110;
                            if (r8.f2 == 0.0f) {
                                u64 v36 = self->mUnk08;
                                u32 v37 = (u32)At<u8>((void*)v36, 0x15B);
                                f32 m100;
                                if (v37 == 0) {
                                    f32 t68 = (m98 < 1.0f) ? 1.0f : m98;
                                    m100 = t68;
                                } else {
                                    m100 = m98;
                                }
                                m112 = m100;
                                m110 = 1.0f;
                            } else {
                                f32 m107;
                                f32 m105;
                                if (m3 == 0.0f) {
                                    u64 v38 = self->mUnk08;
                                    u32 v39 = (u32)At<u8>((void*)v38, 0x15B);
                                    f32 m101;
                                    if (v39 == 0) {
                                        f32 t69 = (m98 < 1.0f) ? 1.0f : m98;
                                        m101 = t69;
                                    } else {
                                        m101 = m98;
                                    }
                                    m107 = m101;
                                    m105 = 1.0f;
                                } else {
                                    f32 t70 = __builtin_fabsf(r8.f2);
                                    u64 v40 = self->mUnk08;
                                    f32 t71 = m3 - t70;
                                    u32 v41 = (u32)At<u8>((void*)v40, 0x15B);
                                    f32 t72 = __builtin_elementwise_fma(t71, t63, t70);
                                    f32 t73 = t72 / m3;
                                    f32 m104;
                                    f32 m103;
                                    if (v41 == 0) {
                                        f32 t74 = (m98 < 1.0f) ? 1.0f : m98;
                                        f32 m102;
                                        if (!(t73 < 1.0f)) {
                                            m102 = t73;
                                        } else {
                                            m102 = 1.0f;
                                        }
                                        m104 = t74;
                                        m103 = m102;
                                    } else {
                                        m104 = m98;
                                        m103 = t73;
                                    }
                                    m107 = m104;
                                    m105 = m103;
                                }
                                m112 = m107;
                                m110 = m105;
                            }
                            At<f32>((void*)r0, 0x44) = m112;
                            At<f32>((void*)r0, 0x4C) = m110;
                            At<u32>((void*)r0, 0x48) = 0x3F800000;
                            m135 = xj8_0;
                        } else {
                            u64 r9 = Fn_Obj5E88C4_Ratio(a2);
                            if (!((u64)(r9 & 0xFF00000000ull) == 0)) {
                                f32 t75 = __builtin_bit_cast(f32, (u32)r9);
                                f32 t76 = t75 / r2;
                                f32 t77 = 1.0f - t76;
                                f32 m118;
                                if (m4 == 0.0f) {
                                    m118 = 1.0f;
                                } else {
                                    f32 m116;
                                    if (r8.f0 == 0.0f) {
                                        m116 = 1.0f;
                                    } else {
                                        f32 t78 = __builtin_fabsf(r8.f0);
                                        f32 t79 = m4 - t78;
                                        f32 t80 = __builtin_elementwise_fma(t79, t77, t78);
                                        f32 t81 = t80 / m4;
                                        m116 = t81;
                                    }
                                    m118 = m116;
                                }
                                f32 m130;
                                f32 m128;
                                if (r8.f2 == 0.0f) {
                                    u64 v42 = self->mUnk08;
                                    u32 v43 = (u32)At<u8>((void*)v42, 0x15B);
                                    f32 m119;
                                    if (v43 == 0) {
                                        f32 t82 = (m118 < 1.0f) ? 1.0f : m118;
                                        m119 = t82;
                                    } else {
                                        m119 = m118;
                                    }
                                    m130 = m119;
                                    m128 = 1.0f;
                                } else {
                                    f32 m126;
                                    f32 m124;
                                    if (m3 == 0.0f) {
                                        u64 v44 = self->mUnk08;
                                        u32 v45 = (u32)At<u8>((void*)v44, 0x15B);
                                        f32 m120;
                                        if (v45 == 0) {
                                            f32 t83 = (m118 < 1.0f) ? 1.0f : m118;
                                            m120 = t83;
                                        } else {
                                            m120 = m118;
                                        }
                                        m126 = m120;
                                        m124 = 1.0f;
                                    } else {
                                        f32 t84 = __builtin_fabsf(r8.f2);
                                        u64 v46 = self->mUnk08;
                                        f32 t85 = m3 - t84;
                                        u32 v47 = (u32)At<u8>((void*)v46, 0x15B);
                                        f32 t86 = __builtin_elementwise_fma(t85, t77, t84);
                                        f32 t87 = t86 / m3;
                                        f32 m123;
                                        f32 m122;
                                        if (v47 == 0) {
                                            f32 t88 = (m118 < 1.0f) ? 1.0f : m118;
                                            f32 m121;
                                            if (!(t87 < 1.0f)) {
                                                m121 = t87;
                                            } else {
                                                m121 = 1.0f;
                                            }
                                            m123 = t88;
                                            m122 = m121;
                                        } else {
                                            m123 = m118;
                                            m122 = t87;
                                        }
                                        m126 = m123;
                                        m124 = m122;
                                    }
                                    m130 = m126;
                                    m128 = m124;
                                }
                                At<f32>((void*)r0, 0x44) = m130;
                                At<f32>((void*)r0, 0x4C) = m128;
                                At<u32>((void*)r0, 0x48) = 0x3F800000;
                            }
                            m135 = r9;
                        }
                        m140 = m135;
                    }
                    m145 = m140;
                }
                m150 = m145;
            }
            m153 = m150;
        }
        m182 = m153;
    } else {
        u32 v48 = (u32)At<u8>((void*)v0, 0x162);
        u64 m178;
        if (v48 == 0) {
            m178 = (u64)(u64)self;
        } else {
            u64 v49 = At<u64>(a2, 0x63C);
            At<u64>(frame, 0x0) = v49;
            u32 v50 = At<u32>(a2, 0x644);
            f32 v51 = At<f32>(frame, 0x0);
            At<u32>(frame, 0x8) = v50;
            u64 m172;
            if (!(v51 == 0.0f)) {
                u64 r10 = Fn_71001ED608(a2, a1, (frame + 0x0), f0, f0);
                m172 = r10;
            } else {
                f32 v52 = At<f32>(frame, 0x4);
                u64 m166;
                if (!(v52 == 0.0f)) {
                    u64 r11 = Fn_71001ED608(a2, a1, (frame + 0x0), f0, f0);
                    m166 = r11;
                } else {
                    f32 v53 = At<f32>(frame, 0x8);
                    u64 m160;
                    if (v53 == 0.0f) {
                        m160 = (u64)(u64)self;
                    } else {
                        u64 r12 = Fn_71001ED608(a2, a1, (frame + 0x0), f0, f0);
                        m160 = r12;
                    }
                    m166 = m160;
                }
                m172 = m166;
            }
            m178 = m172;
        }
        m182 = m178;
    }
    return m182;
}
