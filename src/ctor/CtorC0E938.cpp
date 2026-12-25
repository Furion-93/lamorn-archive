// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20EC[] __asm__("g_71013D20EC");
Result Fn_710029E548(u64, void*, u64) __asm__("Fn_710029E548");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");

struct ObjC0E938 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x2DC];
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x192];
    u8 mUnk54F;  // 0x54F
    u8 mPad550[0x17];
    u8 mUnk567;  // 0x567
};

u64 GetC0E938(ObjC0E938* self, u8* a1);

// 0x7100C0E938
u64 GetC0E938(ObjC0E938* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk54F;
    u32 v1 = (u32)self->mUnk567;
    u64 m134;
    if ((v0 != 0x0u) ? v1 != 0x0u : 0) {
        u32 v2 = (u32)self->mUnk3BC;
        u64 m132;
        if (v2 == 0) {
            m132 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk20;
            f32 v4 = At<f32>(self, 0x3B0);
            u64 v5 = At<u64>((void*)v3, 0x38);
            f32 v6 = At<f32>((void*)v5, 0x44);
            f32 v7 = At<f32>((void*)v5, 0x3C);
            f32 v8 = At<f32>((void*)v5, 0x40);
            f32 v9 = G_71013BEE0C;
            f32 t0 = __builtin_fabsf(v4 - v7);
            u64 m129;
            if (!(t0 < v9)) {
                goto tail0;
            }
            {
                f32 v10 = At<f32>(self, 0x3B4);
                f32 t1 = __builtin_fabsf(v10 - v8);
                if (!(t1 < v9)) {
                    goto tail0;
                }
                f32 v11 = At<f32>(self, 0x3B8);
                f32 t2 = __builtin_fabsf(v11 - v6);
                if (!(t2 < v9)) {
                    goto tail0;
                }
                m129 = (u64)(u64)self;
                goto tail2;
            }
            tail0:;
            {
                u64 v12 = At<u64>(a1, 0x6F0268);
                u64 v13 = At<u64>((void*)v12, 0x20);
                u64 m126;
                if (v13 == 0) {
                    m126 = (u64)(u64)self;
                } else {
                    u64 v14 = At<u64>((void*)v13, 0x38);
                    f32 v15 = At<f32>((void*)v14, 0x3C);
                    f32 v16 = At<f32>((void*)v14, 0x40);
                    f32 v17 = At<f32>((void*)v14, 0x44);
                    f32 t3 = v4 - v15;
                    f32 v18 = At<f32>(self, 0x3B4);
                    f32 t4 = v18 - v16;
                    f32 v19 = At<f32>(self, 0x3B8);
                    f32 t5 = v19 - v17;
                    f32 t6 = t4 * t4;
                    f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
                    f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
                    u64 m123;
                    if (t8 <= 4.0f) {
                        m123 = (u64)(u64)self;
                    } else {
                        u32 v20 = self->mUnkDC;
                        u64 t9 = (u64)((u64)v20 & 0x1FFFFull);
                        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                        u64 v21 = At<u64>((void*)t11, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        ((void (*)(u64, f32, f32, f32, f32, f32))v23)(v21, t8, 4.0f, t5, v17, t6);
                        u64 v24 = At<u64>((void*)v21, 0xA8);
                        u64 v25 = At<u64>((void*)v13, 0xF0);
                        u64 v26 = (u64)(s32)At<u32>((void*)v13, 0xE8);
                        u64 m3;
                        u64 m8;
                        if ((u32)v26 == 0) {
                            m3 = v25;
                            goto tail3;
                        }
                        {
                            u64 t12 = (u64)(v26 << 2);
                            u64 l0 = v25;
                            u64 l1 = t12;
                            for (;;) {
                                u32 v27 = At<u32>((void*)l0, 0x0);
                                if (v27 == 0x4F1C9890u) {
                                    m3 = l0;
                                    goto tail3;
                                } else {
                                    u64 t13 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t13;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m8 = (u64)(u64)G_71013CE3C0;
                            goto tail4;
                        }
                        tail3:;
                        {
                            u64 t14 = (u64)&((f32*)(v25))[v26];
                            u64 m5;
                            if (m3 == t14) {
                                m5 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v28 = At<u64>((void*)v13, 0xB0);
                                u64 t15 = (u64)(m3 - v25);
                                u64 t16 = (u64)(v28 + t15);
                                m5 = t16;
                            }
                            m8 = m5;
                        }
                        tail4:;
                        f32 v29 = At<f32>((void*)v24, 0xBAC);
                        u32 v30 = At<u32>((void*)m8, 0x0);
                        f32 m79;
                        if ((u32)(v30 + 0x1u) == 0) {
                            m79 = v29;
                        } else {
                            u64 t17 = (u64)((u64)v30 & 0x1FFFFull);
                            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                            u64 v31 = At<u64>((void*)t19, 0x0);
                            f32 m73;
                            if (v31 == 0) {
                                m73 = v29;
                            } else {
                                u32 v32 = At<u32>((void*)v31, 0x18);
                                f32 m67;
                                if (v32 != v30) {
                                    m67 = v29;
                                } else {
                                    u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                                    u32 t20 = (u32)(v33 & 0x6u);
                                    f32 m61;
                                    if (t20 != 0x2u) {
                                        m61 = v29;
                                    } else {
                                        u64 v34 = At<u64>((void*)v31, 0x0);
                                        u64 v35 = At<u64>((void*)v34, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v35)(v31);
                                        f32 m55;
                                        if ((u32)r1 != 0x4F1C9890u) {
                                            m55 = v29;
                                        } else {
                                            u64 v36 = At<u64>((void*)v31, 0x0);
                                            u64 v37 = At<u64>((void*)v36, 0x10);
                                            u64 r2 = ((u64 (*)(u64))v37)(v31);
                                            f32 m49;
                                            if ((u32)r2 != 0x4F1C9890u) {
                                                m49 = v29;
                                            } else {
                                                u32 v38 = At<u32>((void*)v31, 0xF0);
                                                f32 m42;
                                                if ((u32)(v38 + 0x1u) == 0) {
                                                    m42 = v29;
                                                } else {
                                                    u64 t21 = (u64)((u64)v38 & 0x1FFFFull);
                                                    u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
                                                    u64 v39 = At<u64>((void*)t23, 0x0);
                                                    f32 m36;
                                                    if (v39 == 0) {
                                                        m36 = v29;
                                                    } else {
                                                        u32 v40 = At<u32>((void*)v39, 0x18);
                                                        f32 m30;
                                                        if (v40 != v38) {
                                                            m30 = v29;
                                                        } else {
                                                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                                            u32 t24 = (u32)(v41 & 0x6u);
                                                            f32 m24;
                                                            if (t24 != 0x2u) {
                                                                m24 = v29;
                                                            } else {
                                                                u64 v42 = At<u64>((void*)v39, 0x0);
                                                                u64 v43 = At<u64>((void*)v42, 0x10);
                                                                u64 r3 = ((u64 (*)(u64))v43)(v39);
                                                                f32 m18;
                                                                if ((u32)r3 != 0xCEA32A41u) {
                                                                    m18 = v29;
                                                                } else {
                                                                    u64 v44 = At<u64>((void*)v31, 0x20);
                                                                    new ((frame + 0x0)) Result(Fn_710029E548(v39, a1, v44));
                                                                    u64 v45 = At<u64>((void*)v13, 0x38);
                                                                    f32 v46 = At<f32>(frame, 0xC);
                                                                    f32 v47 = At<f32>(frame, 0x1C);
                                                                    f32 v48 = At<f32>(frame, 0x2C);
                                                                    f32 v49 = At<f32>((void*)v45, 0x3C);
                                                                    f32 v50 = At<f32>((void*)v45, 0x40);
                                                                    f32 t25 = v47 - v50;
                                                                    f32 t26 = v46 - v49;
                                                                    f32 v51 = At<f32>((void*)v45, 0x44);
                                                                    f32 t27 = v48 - v51;
                                                                    f32 t28 = t26 * t26;
                                                                    f32 t29 = __builtin_elementwise_fma(t25, t25, t28);
                                                                    f32 t30 = __builtin_elementwise_fma(t27, t27, t29);
                                                                    f32 m11;
                                                                    if (!(t30 > 0.0f)) {
                                                                        m11 = 0.0f;
                                                                    } else {
                                                                        v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                        f64 v52 = G_71013BF2E0;
                                                                        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
                                                                        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                        v4f t34 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t33)), vdup_n_f32(0));
                                                                        v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
                                                                        v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t35)), vdup_n_f32(0));
                                                                        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
                                                                        v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
                                                                        v4f t39 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t38)), vdup_n_f32(0));
                                                                        v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t39)), vdup_n_f32(0));
                                                                        f32 t41 = t30 * vgetq_lane_f32(t40, 0);
                                                                        m11 = t41;
                                                                    }
                                                                    f32 t42 = v29 + m11;
                                                                    m18 = t42;
                                                                }
                                                                m24 = m18;
                                                            }
                                                            m30 = m24;
                                                        }
                                                        m36 = m30;
                                                    }
                                                    m42 = m36;
                                                }
                                                m49 = m42;
                                            }
                                            m55 = m49;
                                        }
                                        m61 = m55;
                                    }
                                    m67 = m61;
                                }
                                m73 = m67;
                            }
                            m79 = m73;
                        }
                        u64 v53 = At<u64>(self, 0x3B0);
                        At<u32>(frame, 0x0) = 0x0;
                        At<f32>(frame, 0x1C) = v7;
                        At<f32>(frame, 0x20) = v8;
                        At<f32>(frame, 0x24) = v6;
                        At<f32>(frame, 0x34) = m79;
                        At<u8>(frame, 0x38) = 0x0;
                        At<u64>(frame, 0x40) = 0x0;
                        At<u64>(frame, 0x28) = v53;
                        u32 v54 = At<u32>(self, 0x3B8);
                        At<u32>(frame, 0x30) = v54;
                        u64 v55 = At<u64>(a1, 0x6F0268);
                        u32 v56 = At<u32>((void*)v55, 0x94);
                        u64 m84;
                        if (v56 == 0) {
                            m84 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v57 = At<u64>((void*)v55, 0x78);
                            u64 v58 = At<u64>((void*)v55, 0x80);
                            u64 v59 = (u64)(s32)At<u32>((void*)v55, 0x90);
                            u64 t43 = (u64)(v58 - v59);
                            u64 t44 = (u64)((v58 < v59) ? v58 : t43);
                            u64 t45 = (u64)&((f32*)(v57))[t44];
                            m84 = t45;
                        }
                        u32 v60 = At<u32>((void*)m84, 0x0);
                        void* m97;
                        if ((u32)(v60 + 0x1u) == 0) {
                            goto tail5;
                        }
                        {
                            u64 t46 = (u64)((u64)v60 & 0x1FFFFull);
                            u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
                            u64 v61 = At<u64>((void*)t48, 0x0);
                            if (v61 == 0) {
                                goto tail5;
                            }
                            u32 v62 = At<u32>((void*)v61, 0x18);
                            if (v62 != v60) {
                                goto tail5;
                            }
                            u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                            u32 t49 = (u32)(v63 & 0x6u);
                            if (t49 != 0x2u) {
                                goto tail5;
                            }
                            u64 v64 = At<u64>((void*)v61, 0x0);
                            u64 v65 = At<u64>((void*)v64, 0x10);
                            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v65)(v61, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                            if ((u32)r5 != 0x3BBBE401u) {
                                goto tail5;
                            }
                            u64 v66 = At<u64>((void*)v61, 0x30);
                            m97 = (u8*)v66 + 0x18;
                            goto tail8;
                        }
                        tail5:;
                        {
                            m97 = G_71013D20EC;
                        }
                        tail8:;
                        u32 v67 = At<u32>((void*)m97, 0x0);
                        At<u32>(frame, 0x48) = v67;
                        u64 r6 = Fn_71002B8AC0(a1, (frame + 0x0));
                        u64 m119;
                        if ((((u32)r6 >> 0) & 1) != 0) {
                            u64 v68 = At<u64>((void*)v13, 0xF0);
                            u64 v69 = (u64)(s32)At<u32>((void*)v13, 0xE8);
                            u64 m100;
                            u64 m104;
                            if ((u32)v69 == 0) {
                                m100 = v68;
                                goto tail9;
                            }
                            {
                                u64 t50 = (u64)(v69 << 2);
                                u64 l2 = v68;
                                u64 l3 = t50;
                                for (;;) {
                                    u32 v70 = At<u32>((void*)l2, 0x0);
                                    if (v70 == 0x3536E079u) {
                                        m100 = l2;
                                        goto tail9;
                                    } else {
                                        u64 t51 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t51;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m104 = (u64)(u64)G_71013CE3C0;
                                goto tail10;
                            }
                            tail9:;
                            {
                                u64 t52 = (u64)&((f32*)(v68))[v69];
                                u64 m101;
                                if (m100 == t52) {
                                    m101 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v71 = At<u64>((void*)v13, 0xB0);
                                    u64 t53 = (u64)(m100 - v68);
                                    u64 t54 = (u64)(v71 + t53);
                                    m101 = t54;
                                }
                                m104 = m101;
                            }
                            tail10:;
                            u32 v72 = At<u32>((void*)m104, 0x0);
                            u64 m116;
                            if ((u32)(v72 + 0x1u) == 0) {
                                m116 = r6;
                            } else {
                                u64 t55 = (u64)((u64)v72 & 0x1FFFFull);
                                u64 t57 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t55];
                                u64 v73 = At<u64>((void*)t57, 0x0);
                                u64 m114;
                                if (v73 == 0) {
                                    m114 = r6;
                                } else {
                                    u32 v74 = At<u32>((void*)v73, 0x18);
                                    u64 m112;
                                    if (v74 != v72) {
                                        m112 = r6;
                                    } else {
                                        u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
                                        u32 t58 = (u32)(v75 & 0x6u);
                                        u64 m110;
                                        if (t58 != 0x2u) {
                                            m110 = r6;
                                        } else {
                                            u64 v76 = At<u64>((void*)v73, 0x0);
                                            u64 v77 = At<u64>((void*)v76, 0x10);
                                            u64 r7 = ((u64 (*)(u64))v77)(v73);
                                            if (!((u32)r7 != 0x3536E079u)) {
                                                f32 v78 = At<f32>((void*)v73, 0x334);
                                                f32 t59 = v78 + -6.0f;
                                                f32 t60 = (t59 >= 0.0f) ? v78 : 6.0f;
                                                At<f32>((void*)v73, 0x334) = t60;
                                            }
                                            m110 = r7;
                                        }
                                        m112 = m110;
                                    }
                                    m114 = m112;
                                }
                                m116 = m114;
                            }
                            m119 = m116;
                        } else {
                            m119 = r6;
                        }
                        m123 = m119;
                    }
                    m126 = m123;
                }
                m129 = m126;
            }
            tail2:;
            m132 = m129;
        }
        m134 = m132;
    } else {
        m134 = (u64)(u64)self;
    }
    return m134;
}
