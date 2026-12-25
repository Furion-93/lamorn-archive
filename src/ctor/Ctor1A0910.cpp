// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710125453C[] __asm__("g_710125453C");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
f32 Fn_71001A0F24(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A0F24");
u64 Fn_71001A0F98(void*, void*) __asm__("Fn_71001A0F98");
u64 Fn_71001A1084(void*, void*) __asm__("Fn_71001A1084");
u64 Fn_71001A1124(u64, void*, void*) __asm__("Fn_71001A1124");
void Fn_71001A31A0(u64, void*, void*) __asm__("Fn_71001A31A0");
Floats3f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1A0910 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x28];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x6A];
    u8 mUnk13A;  // 0x13A
};

u64 Fn_71001A0910(Obj1A0910* self, u8* a1, f32 f0) __asm__("Fn_71001A0910");

// 0x71001A0910
u64 Fn_71001A0910(Obj1A0910* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m171;
    f32 m170;
    if (v1 == 0) {
        m171 = (u64)(u64)self;
        m170 = f0;
    } else {
        u32 v2 = self->mUnkC8;
        u64 m47;
        u64 m166;
        if ((u32)(v2 + 0x1u) == 0) {
            m47 = (u64)(u64)self;
            goto tail0;
        }
        {
            u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v3 = At<u64>((void*)t3, 0x0);
            if (v3 == 0) {
                m47 = (u64)(u64)self;
                goto tail0;
            }
            u32 v4 = At<u32>((void*)v3, 0x18);
            if (v4 != v2) {
                m47 = (u64)(u64)self;
                goto tail0;
            }
            u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
            u32 t4 = (u32)(v5 & 0x6u);
            if (t4 != 0x2u) {
                m47 = (u64)(u64)self;
                goto tail0;
            }
            u64 v6 = At<u64>((void*)v3, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x10);
            u64 r0 = ((u64 (*)(u64))v7)(v3);
            if ((u32)r0 != 0xF0240D23u) {
                m47 = r0;
                goto tail0;
            }
            f32 v8 = At<f32>(self, 0x108);
            u64 v9 = At<u64>((void*)v1, 0x38);
            f32 r1 = Fn_71001A0F24((u8*)v3 + 0xC0, (u8*)v9 + 0x3C, 0x3F800000BF800000, 0x3F800000, v8, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            f32 v10 = At<f32>(self, 0x108);
            if (!(r1 > v10)) {
                goto tail4;
            }
            {
                u64 r2 = Fn_71001A0F98(self, a1);
                if (!((((u32)r2 >> 0) & 1) == 0)) {
                    goto tail4;
                }
                f32 v11 = At<f32>(self, 0x10C);
                At<u32>(self, 0x110) = 0x0;
                f32 t5 = v11 + f0;
                At<f32>(self, 0x10C) = t5;
                goto tail5;
            }
            tail4:;
            {
                f32 v12 = At<f32>(self, 0x110);
                f32 t6 = v12 + f0;
                At<f32>(self, 0x110) = t6;
            }
            tail5:;
            u64 v13 = self->mUnk20;
            At<f32>(self, 0x108) = r1;
            f32 v14 = At<f32>(self, 0x104);
            u64 v15 = At<u64>((void*)v13, 0x38);
            f32 r3 = Fn_71001A0F24((u8*)v3 + 0xC0, (u8*)v15 + 0x3C, 0x3F800000BF800000, 0x3F800000, v14, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 xj3_0 = JUNK_X(0);
            u32 v16 = (u32)self->mUnk13A;
            u64 m43;
            if (v16 == 0) {
                f32 v17 = At<f32>(self, 0x104);
                f32 t7 = __builtin_fabsf(r3 - v17);
                f32 v18 = G_71013BEEAC;
                u64 m39;
                if (t7 < v18) {
                    m39 = xj3_0;
                } else {
                    u32 v19 = self->mUnkCC;
                    if (!((u32)(v19 + 0x1u) == 0)) {
                        u64 t8 = (u64)((u64)v19 & 0x1FFFFull);
                        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                        u64 v20 = At<u64>((void*)t10, 0x0);
                        if (!(v20 == 0)) {
                            u32 v21 = At<u32>((void*)v20, 0x18);
                            if (!(v21 != v19)) {
                                u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                                u32 t11 = (u32)(v22 & 0x6u);
                                if (!(t11 != 0x2u)) {
                                    u64 v23 = At<u64>((void*)v20, 0x0);
                                    u64 v24 = At<u64>((void*)v23, 0x10);
                                    u64 r4 = ((u64 (*)(u64, f32, f32))v24)(v20, t7, v18);
                                    if (!((u32)r4 != 0xDFFB3757u)) {
                                        Fn_71001A31A0(v20, a1, self);
                                    }
                                }
                            }
                        }
                    }
                    u64 r6 = Fn_71001A1084(self, a1);
                    u64 m36;
                    if ((((u32)r6 >> 0) & 1) == 0) {
                        m36 = r6;
                    } else {
                        u32 v25 = self->mUnk88;
                        u64 t12 = (u64)((u64)v25 & 0x1FFFFull);
                        u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                        u64 v26 = At<u64>((void*)t14, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x10);
                        ((void (*)(u64))v28)(v26);
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_710125453C;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r8 = Fn_71001A1124(v26, a1, (frame + 0x0));
                        m36 = r8;
                    }
                    self->mUnk13A = 0x1;
                    m39 = m36;
                }
                m43 = m39;
            } else {
                m43 = xj3_0;
            }
            At<f32>(self, 0x104) = r3;
            m166 = m43;
            goto tail6;
        }
        tail0:;
        {
            u32 v29 = self->mUnk9C;
            u64 m162;
            if ((u32)(v29 + 0x1u) == 0) {
                m162 = m47;
            } else {
                u64 t15 = (u64)((u64)v29 & 0x1FFFFull);
                u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                u64 v30 = At<u64>((void*)t17, 0x0);
                u64 m158;
                if (v30 == 0) {
                    m158 = m47;
                } else {
                    u32 v31 = At<u32>((void*)v30, 0x18);
                    u64 m154;
                    if (v31 != v29) {
                        m154 = m47;
                    } else {
                        u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                        u32 t18 = (u32)(v32 & 0x6u);
                        u64 m150;
                        if (t18 != 0x2u) {
                            m150 = m47;
                        } else {
                            u64 v33 = At<u64>((void*)v30, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            u64 r9 = ((u64 (*)(u64))v34)(v30);
                            u64 m146;
                            if ((u32)r9 != 0xD5DCB013u) {
                                m146 = r9;
                            } else {
                                u32 v35 = (u32)At<u8>((void*)v30, 0x23A);
                                if (v35 != 0) {
                                    goto tail7;
                                }
                                {
                                    u32 v36 = (u32)At<u8>((void*)v30, 0xEC);
                                    if (!(v36 != 0)) {
                                        goto tail7;
                                    }
                                    goto tail8;
                                }
                                tail7:;
                                {
                                    u32 v37 = At<u32>((void*)v30, 0xCC);
                                    u64 m76;
                                    if (((v37 >> 31) & 1) == 0) {
                                        u64 v38 = At<u64>((void*)v30, 0xA8);
                                        u64 t19 = (u64)&((Stride<16>*)(v38))[(u64)v37];
                                        u64 v39 = At<u64>((void*)t19, 0x0);
                                        u64 v40 = At<u64>((void*)t19, 0x8);
                                        for (;;) {
                                            u32 t20 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t21 = (u32)(t20 + 0x1u);
                                            u32 t22 = t20;
                                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t23 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        if (!(v39 == 0)) {
                                            u32 v41 = At<u32>((void*)v30, 0xCC);
                                            u64 v42 = At<u64>((void*)v30, 0xA8);
                                            u64 t24 = (u64)&((Stride<16>*)(v42))[(u64)v41];
                                            u64 v43 = At<u64>((void*)t24, 0x0);
                                            u64 v44 = At<u64>((void*)t24, 0x8);
                                            for (;;) {
                                                u32 t25 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t26 = (u32)(t25 + 0x1u);
                                                u32 t27 = t25;
                                                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t28 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v45 = At<u64>((void*)v43, 0x0);
                                            u64 v46 = At<u64>((void*)v45, 0x38);
                                            ((void (*)(u64))v46)(v43);
                                            u32 m55;
                                            for (;;) {
                                                u32 t29 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t30 = (u32)(t29 - 0x1u);
                                                u32 t31 = t29;
                                                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t32 != 0) {
                                                    continue;
                                                } else {
                                                    m55 = t30;
                                                    break;
                                                }
                                            }
                                            if ((s32)m55 <= (s32)0x0u) {
                                                u64 v47 = At<u64>((void*)v44, 0x0);
                                                u64 v48 = At<u64>((void*)v47, 0x8);
                                                ((void (*)(u64))v48)(v44);
                                            }
                                        }
                                        m76 = v40;
                                    } else {
                                        for (;;) {
                                            u32 t33 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                            u32 t34 = (u32)(t33 + 0x1u);
                                            u32 t35 = t33;
                                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t36 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m76 = (u64)(u64)G_7101825338;
                                    }
                                    u32 m80;
                                    for (;;) {
                                        u32 t37 = __atomic_load_n((u32*)((u8*)m76 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t38 = (u32)(t37 - 0x1u);
                                        u32 t39 = t37;
                                        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m76 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t40 != 0) {
                                            continue;
                                        } else {
                                            m80 = t38;
                                            break;
                                        }
                                    }
                                    if ((s32)m80 <= (s32)0x0u) {
                                        u64 v49 = At<u64>((void*)m76, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x8);
                                        ((void (*)(u64))v50)(m76);
                                    }
                                }
                                tail8:;
                                u64 v51 = self->mUnk20;
                                At<u32>(self, 0x104) = 0x0;
                                u64 v52 = At<u64>((void*)v1, 0x38);
                                u64 v53 = At<u64>((void*)v1, 0xF0);
                                u64 v54 = (u64)(s32)At<u32>((void*)v1, 0xE8);
                                u64 v55 = At<u64>((void*)v51, 0x38);
                                u64 m96;
                                u64 m100;
                                if ((u32)v54 == 0) {
                                    m96 = v53;
                                    goto tail9;
                                }
                                {
                                    u64 t41 = (u64)(v54 << 2);
                                    u64 l0 = v53;
                                    u64 l1 = t41;
                                    for (;;) {
                                        u32 v56 = At<u32>((void*)l0, 0x0);
                                        if (v56 == 0x97EE0FEAu) {
                                            m96 = l0;
                                            goto tail9;
                                        } else {
                                            u64 t42 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                                u64 nl1 = t42;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m100 = (u64)(u64)G_71013CE3C0;
                                    goto tail10;
                                }
                                tail9:;
                                {
                                    u64 t43 = (u64)&((f32*)(v53))[v54];
                                    u64 m98;
                                    if (m96 == t43) {
                                        m98 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v57 = At<u64>((void*)v1, 0xB0);
                                        u64 t44 = (u64)(m96 - v53);
                                        u64 t45 = (u64)(v57 + t44);
                                        m98 = t45;
                                    }
                                    m100 = m98;
                                }
                                tail10:;
                                f32 v58 = At<f32>((void*)v55, 0x3C);
                                f32 v59 = At<f32>((void*)v52, 0x3C);
                                f32 v60 = At<f32>((void*)v55, 0x44);
                                f32 v61 = At<f32>((void*)v52, 0x44);
                                u32 v62 = At<u32>((void*)m100, 0x0);
                                if ((u32)(v62 + 0x1u) == 0) {
                                    goto tail11;
                                }
                                {
                                    u64 t46 = (u64)((u64)v62 & 0x1FFFFull);
                                    u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
                                    u64 v63 = At<u64>((void*)t48, 0x0);
                                    if (v63 == 0) {
                                        goto tail11;
                                    }
                                    u32 v64 = At<u32>((void*)v63, 0x18);
                                    if (v64 != v62) {
                                        goto tail11;
                                    }
                                    u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
                                    u32 t49 = (u32)(v65 & 0x6u);
                                    if (t49 != 0x2u) {
                                        goto tail11;
                                    }
                                    u64 v66 = At<u64>((void*)v63, 0x0);
                                    u64 v67 = At<u64>((void*)v66, 0x10);
                                    u64 r13 = ((u64 (*)(u64))v67)(v63);
                                    if ((u32)r13 != 0x97EE0FEAu) {
                                        goto tail11;
                                    }
                                    u64 v68 = At<u64>((void*)v63, 0x0);
                                    u64 v69 = At<u64>((void*)v68, 0x10);
                                    u64 r14 = ((u64 (*)(u64))v69)(v63);
                                    if ((u32)r14 != 0x97EE0FEAu) {
                                        goto tail11;
                                    }
                                    u64 v70 = At<u64>((void*)v63, 0x20);
                                    u64 v71 = At<u64>((void*)v70, 0x38);
                                    Fn_memcpy((frame + 0x0), v71, 0x30);
                                    u64 v72 = (u64)(s32)At<u32>((void*)v63, 0x378);
                                    if ((u32)v72 != 0) {
                                        u64 v73 = At<u64>((void*)v63, 0x3D8);
                                        u64 t50 = (u64)(v73 + (v72 << 5));
                                        u64 v74 = At<u64>((void*)t50, -0x20);
                                        u64 v75 = At<u64>((void*)t50, -0x18);
                                        u64 v76 = At<u64>((void*)t50, -0x10);
                                        u64 t51 = (u64)(v74 + (u64)((s64)v76 >> 1));
                                        u64 m102;
                                        if ((((u32)v76 >> 0) & 1) == 0) {
                                            m102 = v75;
                                        } else {
                                            u64 v77 = At<u64>((void*)t51, 0x0);
                                            u64 t52 = (u64)((u8*)v77) + v75;
                                            u64 v78 = At<u64>((void*)t52, 0x0);
                                            m102 = v78;
                                        }
                                        ((void (*)(u64, void*, void*))m102)(t51, a1, (frame + 0x0));
                                    }
                                    goto tail16;
                                }
                                tail11:;
                                {
                                    u64 v79 = At<u64>((void*)v1, 0x38);
                                    Fn_memcpy((frame + 0x0), v79, 0x30);
                                }
                                tail16:;
                                f32 v80 = At<f32>(frame, 0x8);
                                f32 t53 = v58 - v59;
                                f32 t54 = v60 - v61;
                                u32 t55 = __builtin_bit_cast(u32, v80);
                                f32 m136;
                                f32 m135;
                                if ((u32)(0x7F800000u & (u32)~t55) == 0) {
                                    goto tail17;
                                }
                                {
                                    f32 v81 = At<f32>(frame, 0x28);
                                    u32 t56 = __builtin_bit_cast(u32, v81);
                                    u32 t57 = (u32)(t56 & 0x7F800000u);
                                    if (t57 == 0x7F800000u) {
                                        goto tail17;
                                    }
                                    f32 t58 = v81 * v81;
                                    f32 t59 = __builtin_elementwise_fma(v80, v80, t58);
                                    f32 v82 = G_71013BE960;
                                    f32 m129;
                                    f32 m128;
                                    if (!(t59 >= v82)) {
                                        m129 = 0.0f;
                                        m128 = 0.0f;
                                    } else {
                                        f32 t60 = v80 * v80;
                                        f32 t61 = __builtin_elementwise_fma(v81, v81, t60);
                                        f32 m124;
                                        if (!(t61 > 0.0f)) {
                                            m124 = 0.0f;
                                        } else {
                                            v4f t62 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f64 v83 = G_71013BF2E0;
                                            v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t62, 0);
                                            v4f t64 = vcombine_f32(vget_low_f32(vmaxq_f32(t63, vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t65 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t64)), vdup_n_f32(0));
                                            v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
                                            v4f t67 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t66)), vdup_n_f32(0));
                                            v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t67)), vdup_n_f32(0));
                                            v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
                                            v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t69)), vdup_n_f32(0));
                                            v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
                                            f32 t72 = t61 * vgetq_lane_f32(t71, 0);
                                            m124 = t72;
                                        }
                                        f32 t73 = 1.0f / m124;
                                        f32 t74 = v80 * t73;
                                        f32 t75 = v81 * t73;
                                        m129 = t75;
                                        m128 = t74;
                                    }
                                    m136 = m129;
                                    m135 = m128;
                                    goto tail18;
                                }
                                tail17:;
                                {
                                    m136 = 0.0f;
                                    m135 = 0.0f;
                                }
                                tail18:;
                                f32 t76 = t54 * m136;
                                f32 t77 = __builtin_elementwise_fma(m135, t53, t76);
                                At<u32>(self, 0x108) = 0x0;
                                At<f32>(self, 0x104) = t77;
                                Floats3f r18 = Fn_71001B9490(a1, v1);
                                u64 xj18_0 = JUNK_X(0);
                                f32 t78 = __builtin_fabsf(r18.f0);
                                f32 v84 = G_71013BEC88;
                                if (!(t78 < v84)) {
                                    goto tail19;
                                }
                                {
                                    f32 t79 = __builtin_fabsf(r18.f2);
                                    if (!(t79 < v84)) {
                                        goto tail19;
                                    }
                                    f32 v85 = At<f32>(self, 0x110);
                                    f32 t80 = v85 + f0;
                                    At<f32>(self, 0x110) = t80;
                                    if (!(!(t80 > 1.0f))) {
                                        At<u32>(self, 0x10C) = 0x0;
                                    }
                                    goto tail20;
                                }
                                tail19:;
                                {
                                    f32 v86 = At<f32>(self, 0x10C);
                                    At<u32>(self, 0x110) = 0x0;
                                    f32 t81 = v86 + f0;
                                    At<f32>(self, 0x10C) = t81;
                                }
                                tail20:;
                                m146 = xj18_0;
                            }
                            m150 = m146;
                        }
                        m154 = m150;
                    }
                    m158 = m154;
                }
                m162 = m158;
            }
            m166 = m162;
        }
        tail6:;
        f32 v87 = At<f32>(self, 0x110);
        if (!(!(v87 > 1.0f))) {
            At<u32>(self, 0x10C) = 0x0;
        }
        m171 = m166;
        m170 = v87;
    }
    return m171;
}
