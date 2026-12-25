// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Generated (JUNK UNDEF UNDEFJ); InitEF7D20 takes a 9th argument on the stack (frame + 0x1FC). Status M: equiv
// REAL-EQUAL with tools/synth/QueueEF77A0.py (--max-insns 60000 --native 0x7100EF7D20,0x7100233C50,0x7100233760,
// 0x71001FD15C), 100 % / 97 %.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
void Fn_7100404F20(u64, u64, u64) __asm__("Fn_7100404F20");
u64 Fn_7100EF7D20(void*, u64, u64, void*, u64, void*, u64, void*, void*) __asm__("_Z10InitEF7D20P9ObjEF7D20PhS1_S1_mS1_S1_S1_S1_");
u64 Fn_InitAF358C(u64, void*, void*, void*, u64, void*, void*, void*) __asm__("_Z10InitAF358CP9ObjAF358Cmmmmmmm");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjEF77A0 {
    u8 mPad0[0x1F8];
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x3884];
    u32 mUnk3A80;  // 0x3A80
};

u64 Fn_7100EF77A0(ObjEF77A0* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5) __asm__("Fn_7100EF77A0");

// 0x7100EF77A0
u64 Fn_7100EF77A0(ObjEF77A0* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5) {
    alignas(16) u8 frame[0x2A0];
    At<u32>(frame, 0x200) = (u32)a5;
    u64 t0 = (u64)((u64)(u64)self + 0xA690ull);
    u64 v0 = (u64)(s32)At<u32>(a4, 0x0);
    At<u64>(frame, 0x38) = a1;
    At<u64>(frame, 0x40) = a3;
    if (!((u32)v0 == 0)) {
        u64 t1 = (u64)(v0 << 3);
        u64 l0 = (u64)((u64)a4 + 0x8);
        u64 l1 = t1;
        for (;;) {
            u64 v1 = At<u64>((void*)l0, 0x0);
            u64 t2 = (u64)(l1 - 0x8ull);
            u32 v2 = (u32)At<u8>((void*)v1, 0x4);
            u64 t3 = (u64)((u64)(u64)self + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0xCu);
            u64 t4 = (u64)(t3 + 0x3900ull);
            At<u32>((void*)t3, 0x3904) = 0x0;
            At<u16>((void*)t4, 0x0) = 0x0;
            At<u8>((void*)t4, 0x8) = 0x0;
            if (l1 != 0x8ull) {
                u64 nl0 = (u64)((u64)l0 + 0x8);
                u64 nl1 = t2;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v3 = At<u64>(frame, 0x40);
    At<u32>(frame, 0x1FC) = 0x0;
    At<u32>(frame, 0x124) = 0x0;
    f32 v4 = At<f32>((void*)v3, 0xC);
    f32 v5 = At<f32>((void*)v3, 0x1C);
    f32 v6 = At<f32>((void*)v3, 0x2C);
    At<u32>((void*)t0, 0x20) = 0x0;
    u64 v7 = (u64)(s32)At<u32>(a2, 0x0);
    At<u32>(frame, 0x128) = (u32)v7;
    u64 m8;
    if ((u32)v7 == 0) {
        m8 = (u64)(u64)self;
    } else {
        u64 t5 = (u64)(v7 << 4);
        u64 r0 = Fn_memcpy((u64)(u64)(frame + 0x12C), (u64)((u64)a2 + 0x4), t5);
        m8 = r0;
    }
    u64 v8 = (u64)(s32)At<u32>(a2, 0x64);
    At<u32>(frame, 0x18C) = (u32)v8;
    u64 m14;
    if ((u32)v8 == 0) {
        m14 = m8;
    } else {
        u64 t6 = (u64)(v8 + (v8 << 1));
        u64 t7 = (u64)(t6 << 2);
        u64 r1 = Fn_memcpy((u64)(u64)(frame + 0x190), (u64)((u64)a2 + 0x68), t7);
        m14 = r1;
    }
    u32 v9 = (u32)At<u8>(a2, 0xC8);
    At<u8>(frame, 0x1F8) = 0x0;
    At<u32>(frame, 0x1F4) = 0x1FFFF;
    At<u8>(frame, 0x1F0) = (u8)v9;
    u64 v10 = (u64)(s32)At<u32>(a4, 0x0);
    u64 m52;
    if ((u32)v10 == 0) {
        m52 = m14;
    } else {
        At<void*>(frame, 0x30) = a2;
        u64 t8 = (u64)(v10 << 3);
        u64 t9 = (u64)((u64)(u64)self + 0xA6B8ull);
        u64 m18;
        u64 l2 = m14;
        u64 l3 = 0x0;
        for (;;) {
            u64 t10 = (u64)((u64)(u64)a4 + l3);
            u64 v11 = At<u64>((void*)t10, 0x8);
            u32 v12 = (u32)At<u8>((void*)v11, 0x1);
            u64 m16;
            if (v12 == 0) {
                m16 = l2;
            } else {
                u32 v13 = (u32)At<u8>((void*)v11, 0x4);
                u64 v14 = At<u64>(frame, 0x38);
                u64 v15 = At<u64>(frame, 0x40);
                At<void*>(frame, 0x0) = (frame + 0x1FC);
                u64 t11 = (u64)((u64)(u64)self + (u64)(u64)(u32)v13 * (u64)(u64)(u32)0xCu);
                At<u8>(frame, 0x1F4) = (u8)v13;
                u64 t12 = (u64)(t11 + 0x3900ull);
                u64 r2 = Fn_7100EF7D20(self, v11, t12, (frame + 0x124), v14, G_71013C2E70, v15, (frame + 0x200), At<void*>(frame, 0x0));
                u64 v16 = (u64)(s32)At<u32>((void*)t0, 0x20);
                u64 t13 = (u64)((u8*)t9) + (v16 << 3);
                At<u64>((void*)t13, 0x0) = v11;
                u32 v17 = At<u32>((void*)t0, 0x20);
                u32 t14 = (u32)(v17 + 0x1u);
                At<u32>((void*)t0, 0x20) = t14;
                m16 = r2;
            }
            if (t8 != (u64)((u64)l3 + 0x8)) {
                u64 nl2 = m16;
                u64 nl3 = (u64)((u64)l3 + 0x8);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m18 = m16;
                break;
            }
        }
        u64 v18 = (u64)(s32)At<u32>(a4, 0x0);
        u64 v19 = At<u64>(frame, 0x30);
        u64 m46;
        if ((u32)v18 == 0) {
            m46 = m18;
        } else {
            u64 t15 = (u64)((u64)((u64)a4 + 0x8) + (v18 << 3));
            u64 t16 = (u64)((u64)(u64)self + 0x3A80ull);
            At<void*>(frame, 0x20) = (frame + 0xB8);
            At<void*>(frame, 0x28) = (u8*)v19 + 0x4;
            At<void*>(frame, 0x18) = (u8*)v19 + 0x68;
            u64 m44;
            u64 l4 = m18;
            u64 l5 = (u64)(u64)(frame + 0x4C);
            u64 l6 = (u64)((u64)a4 + 0x8);
            for (;;) {
                u64 v20 = At<u64>((void*)l6, 0x0);
                u32 v21 = (u32)At<u8>((void*)v20, 0x1);
                u64 m43;
                if (v21 != 0) {
                    m43 = l4;
                } else {
                    u32 v22 = (u32)At<u8>((void*)v20, 0x4);
                    u64 t17 = (u64)((u64)(u64)self + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0xCu);
                    u64 t18 = (u64)(t17 + 0x3900ull);
                    u64 v23 = (u64)(s32)At<u32>((void*)v20, 0x70);
                    u64 m41;
                    if ((u32)v23 == 0) {
                        At<u8>((void*)t18, 0x0) = 0x0;
                        f32 v24 = At<f32>((void*)v20, 0x14);
                        f32 v25 = At<f32>((void*)v20, 0x24);
                        At<u8>(frame, 0x210) = 0xFF;
                        f32 v26 = At<f32>((void*)v20, 0x34);
                        u32 v27 = (u32)At<u8>((void*)v20, 0x4);
                        At<u8>(frame, 0x20C) = 0x1;
                        At<u8>(frame, 0x214) = (u8)v27;
                        At<u8>(frame, 0x208) = 0x0;
                        f32 t19 = v24 - v4;
                        f32 t20 = v25 - v5;
                        f32 t21 = v26 - v6;
                        At<u8>(frame, 0x204) = 0x0;
                        At<u8>((void*)t0, 0x18) = 0x1;
                        f32 t22 = t20 * t20;
                        f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
                        f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                        At<f32>(frame, 0x4C) = t24;
                        u64 r3 = Fn_InitAF358C(t16, (frame + 0x214), (frame + 0x210), (frame + 0x4C), v19, (frame + 0x20C), (frame + 0x208), (frame + 0x204));
                        m41 = r3;
                    } else {
                        u64 v28 = At<u64>((void*)v20, 0x180);
                        u64 t25 = (u64)(v23 << 6);
                        u64 t26 = (u64)(t25 - (v23 << 2));
                        u64 m35;
                        u64 l7 = t26;
                        u64 l8 = (u64)((u64)v28 + 0x1C);
                        for (;;) {
                            f32 v29 = At<f32>((void*)l8, 0x10);
                            f32 v30 = At<f32>((void*)l8, 0x14);
                            f32 t27 = v30 + 0.0f;
                            f32 v31 = At<f32>((void*)l8, -0x10);
                            f32 v32 = At<f32>((void*)l8, -0xC);
                            f32 v33 = At<f32>((void*)l8, -0x1C);
                            f32 v34 = At<f32>((void*)l8, 0x0);
                            f32 v35 = At<f32>((void*)l8, 0x4);
                            f32 t28 = v5 - v34;
                            f32 t29 = v6 - v29;
                            f32 t30 = v4 - v31;
                            f32 t31 = t28 * v32;
                            f32 t32 = __builtin_elementwise_fma(v33, t30, t31);
                            f32 t33 = __builtin_elementwise_fma(v35, t29, t32);
                            f32 t34 = __builtin_fabsf(t33);
                            f32 t35 = t34 - t27;
                            if (t35 > 0.0f) {
                                u64 t36 = (u64)(l7 - 0x3Cull);
                                if (l7 != 0x3Cull) {
                                    u64 nl7 = t36;
                                    u64 nl8 = (u64)((u64)l8 + 0x3C);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    At<u8>((void*)t18, 0x0) = 0x0;
                                    f32 v36 = At<f32>((void*)v20, 0x14);
                                    f32 v37 = At<f32>((void*)v20, 0x24);
                                    At<u8>(frame, 0x210) = 0xFF;
                                    f32 v38 = At<f32>((void*)v20, 0x34);
                                    u32 v39 = (u32)At<u8>((void*)v20, 0x4);
                                    At<u8>(frame, 0x20C) = 0x1;
                                    At<u8>(frame, 0x214) = (u8)v39;
                                    At<u8>(frame, 0x208) = 0x0;
                                    f32 t37 = v36 - v4;
                                    f32 t38 = v37 - v5;
                                    f32 t39 = v38 - v6;
                                    At<u8>(frame, 0x204) = 0x0;
                                    At<u8>((void*)t0, 0x18) = 0x1;
                                    f32 t40 = t38 * t38;
                                    f32 t41 = __builtin_elementwise_fma(t37, t37, t40);
                                    f32 t42 = __builtin_elementwise_fma(t39, t39, t41);
                                    At<f32>(frame, 0x4C) = t42;
                                    u64 r4 = Fn_InitAF358C(t16, (frame + 0x214), (frame + 0x210), (frame + 0x4C), v19, (frame + 0x20C), (frame + 0x208), (frame + 0x204));
                                    m35 = r4;
                                    break;
                                }
                            } else {
                                f32 v40 = At<f32>((void*)l8, -0x18);
                                f32 v41 = At<f32>((void*)l8, -0x8);
                                f32 t43 = t28 * v41;
                                f32 v42 = At<f32>((void*)l8, 0x8);
                                f32 t44 = __builtin_elementwise_fma(v40, t30, t43);
                                f32 v43 = At<f32>((void*)l8, 0x18);
                                f32 t45 = v43 + 0.0f;
                                f32 t46 = __builtin_elementwise_fma(v42, t29, t44);
                                f32 t47 = __builtin_fabsf(t46);
                                f32 t48 = t47 - t45;
                                if (t48 > 0.0f) {
                                    u64 t49 = (u64)(l7 - 0x3Cull);
                                    if (l7 != 0x3Cull) {
                                        u64 nl7 = t49;
                                        u64 nl8 = (u64)((u64)l8 + 0x3C);
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        At<u8>((void*)t18, 0x0) = 0x0;
                                        f32 v44 = At<f32>((void*)v20, 0x14);
                                        f32 v45 = At<f32>((void*)v20, 0x24);
                                        At<u8>(frame, 0x210) = 0xFF;
                                        f32 v46 = At<f32>((void*)v20, 0x34);
                                        u32 v47 = (u32)At<u8>((void*)v20, 0x4);
                                        At<u8>(frame, 0x20C) = 0x1;
                                        At<u8>(frame, 0x214) = (u8)v47;
                                        At<u8>(frame, 0x208) = 0x0;
                                        f32 t50 = v44 - v4;
                                        f32 t51 = v45 - v5;
                                        f32 t52 = v46 - v6;
                                        At<u8>(frame, 0x204) = 0x0;
                                        At<u8>((void*)t0, 0x18) = 0x1;
                                        f32 t53 = t51 * t51;
                                        f32 t54 = __builtin_elementwise_fma(t50, t50, t53);
                                        f32 t55 = __builtin_elementwise_fma(t52, t52, t54);
                                        At<f32>(frame, 0x4C) = t55;
                                        u64 r5 = Fn_InitAF358C(t16, (frame + 0x214), (frame + 0x210), (frame + 0x4C), v19, (frame + 0x20C), (frame + 0x208), (frame + 0x204));
                                        m35 = r5;
                                        break;
                                    }
                                } else {
                                    f32 v48 = At<f32>((void*)l8, -0x14);
                                    f32 v49 = At<f32>((void*)l8, -0x4);
                                    f32 t56 = t28 * v49;
                                    f32 v50 = At<f32>((void*)l8, 0xC);
                                    f32 t57 = __builtin_elementwise_fma(v48, t30, t56);
                                    f32 v51 = At<f32>((void*)l8, 0x1C);
                                    f32 t58 = v51 + 0.0f;
                                    f32 t59 = __builtin_elementwise_fma(v50, t29, t57);
                                    f32 t60 = __builtin_fabsf(t59);
                                    f32 t61 = t60 - t58;
                                    if (!(t61 > 0.0f)) {
                                        At<u8>((void*)t18, 0x0) = 0x1;
                                        u32 v52 = (u32)At<u8>((void*)v20, 0x4);
                                        At<u32>(frame, 0x14) = v52;
                                        u64 v53 = (u64)(s32)At<u32>((void*)v19, 0x0);
                                        At<u32>(frame, 0x4C) = 0x0;
                                        At<u32>(frame, 0x50) = (u32)v53;
                                        if (!((u32)v53 == 0)) {
                                            u64 v54 = At<u64>(frame, 0x28);
                                            u64 t62 = (u64)(v53 << 4);
                                            Fn_memcpy((u64)(u64)(frame + 0x54), v54, t62);
                                        }
                                        u64 v55 = (u64)(s32)At<u32>((void*)v19, 0x64);
                                        At<u32>(frame, 0xB4) = (u32)v55;
                                        if (!((u32)v55 == 0)) {
                                            u64 v56 = At<u64>(frame, 0x18);
                                            u64 v57 = At<u64>(frame, 0x20);
                                            u64 t63 = (u64)(v55 + (v55 << 1));
                                            u64 t64 = (u64)(t63 << 2);
                                            Fn_memcpy(v57, v56, t64);
                                        }
                                        u32 v58 = (u32)At<u8>((void*)v19, 0xC8);
                                        u64 v59 = At<u64>(frame, 0x38);
                                        u64 v60 = At<u64>(frame, 0x40);
                                        At<u8>(frame, 0x118) = (u8)v58;
                                        u32 v61 = At<u32>(frame, 0x14);
                                        At<u8>(frame, 0x11C) = (u8)v61;
                                        At<u32>(frame, 0x11D) = 0x1FF;
                                        At<void*>(frame, 0x0) = (frame + 0x1FC);
                                        u64 r8 = Fn_7100EF7D20(self, v20, t18, (frame + 0x4C), v59, G_71013C2E70, v60, (frame + 0x200), At<void*>(frame, 0x0));
                                        m35 = r8;
                                        break;
                                    } else {
                                        u64 t65 = (u64)(l7 - 0x3Cull);
                                        if (l7 != 0x3Cull) {
                                            u64 nl7 = t65;
                                            u64 nl8 = (u64)((u64)l8 + 0x3C);
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            At<u8>((void*)t18, 0x0) = 0x0;
                                            f32 v62 = At<f32>((void*)v20, 0x14);
                                            f32 v63 = At<f32>((void*)v20, 0x24);
                                            At<u8>(frame, 0x210) = 0xFF;
                                            f32 v64 = At<f32>((void*)v20, 0x34);
                                            u32 v65 = (u32)At<u8>((void*)v20, 0x4);
                                            At<u8>(frame, 0x20C) = 0x1;
                                            At<u8>(frame, 0x214) = (u8)v65;
                                            At<u8>(frame, 0x208) = 0x0;
                                            f32 t66 = v62 - v4;
                                            f32 t67 = v63 - v5;
                                            f32 t68 = v64 - v6;
                                            At<u8>(frame, 0x204) = 0x0;
                                            At<u8>((void*)t0, 0x18) = 0x1;
                                            f32 t69 = t67 * t67;
                                            f32 t70 = __builtin_elementwise_fma(t66, t66, t69);
                                            f32 t71 = __builtin_elementwise_fma(t68, t68, t70);
                                            At<f32>(frame, 0x4C) = t71;
                                            u64 r9 = Fn_InitAF358C(t16, (frame + 0x214), (frame + 0x210), (frame + 0x4C), v19, (frame + 0x20C), (frame + 0x208), (frame + 0x204));
                                            m35 = r9;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        m41 = m35;
                    }
                    m43 = m41;
                }
                if ((u64)((u64)l6 + 0x8) != t15) {
                    u64 nl4 = m43;
                    u64 nl6 = (u64)((u64)l6 + 0x8);
                    l4 = nl4;
                    l6 = nl6;
                    continue;
                } else {
                    m44 = m43;
                    break;
                }
            }
            m46 = m44;
        }
        m52 = m46;
    }
    u32 v66 = self->mUnk3A80;
    u64 m95;
    if (v66 == 0) {
        m95 = m52;
    } else {
        u64 t72 = (u64)((u64)(u64)self + 0x3A84ull);
        u64 t73 = (u64)((u64)(u64)self + 0x3A88ull);
        u64 m93;
        u64 l9 = m52;
        u64 l10 = (u64)v66;
        for (;;) {
            u32 v67 = (u32)At<u8>((void*)t0, 0x18);
            u64 v68 = At<u64>((void*)t0, 0x10);
            u64 m56;
            u64 m55;
            if (v67 == 0) {
                m56 = l10;
                m55 = v68;
            } else {
                u64 t74 = (u64)(v68 + (u64)(s64)(s32)(u32)l10 * (u64)(s64)(s32)0xD8u);
                Fn_7100404F20(v68, t74, JUNK_X(2));
                u32 v69 = self->mUnk3A80;
                At<u8>((void*)t0, 0x18) = 0x0;
                u64 v70 = At<u64>((void*)t0, 0x10);
                m56 = (u64)v69;
                m55 = v70;
            }
            u64 t75 = (u64)(s32)(u32)m56;
            u64 t76 = (u64)(t75 - 0x1ull);
            u64 t77 = (u64)(m55 + t76 * 0xD8ull);
            f32 v71 = At<f32>((void*)t77, 0x0);
            At<f32>(frame, 0x4C) = v71;
            u64 v72 = (u64)(s32)At<u32>((void*)t77, 0x4);
            At<u32>(frame, 0x50) = (u32)v72;
            if (!((u32)v72 == 0)) {
                u64 prod1 = t76 * 0xD8ull;
                u64 t78 = (u64)(m55 + prod1);
                u64 t79 = (u64)(t78 + 0x8ull);
                u64 l11 = t79;
                u64 l12 = (u64)(u64)(frame + 0x54);
                u64 l13 = v72;
                for (;;) {
                    u64 v73 = At<u64>((void*)l11, 0x0);
                    u64 v74 = At<u64>((void*)l11, 0x8);
                    u64 t80 = (u64)(l13 - 0x1ull);
                    At<u64>((void*)l12, 0x0) = v73;
                    At<u64>((void*)l12, 0x8) = v74;
                    if (l13 != 0x1ull) {
                        u64 nl11 = (u64)((u64)l11 + 0x10);
                        u64 nl12 = (u64)((u64)l12 + 0x10);
                        u64 nl13 = t80;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 prod2 = t76 * 0xD8ull;
            u64 t81 = (u64)(m55 + prod2);
            u64 v75 = (u64)(s32)At<u32>((void*)t81, 0x68);
            At<u32>(frame, 0xB4) = (u32)v75;
            if (!((u32)v75 == 0)) {
                u64 prod3 = t76 * 0xD8ull;
                u64 t82 = (u64)(m55 + prod3);
                u64 t83 = (u64)(t82 + 0x6Cull);
                u64 l14 = t83;
                u64 l15 = (u64)(u64)(frame + 0xB8);
                u64 l16 = v75;
                for (;;) {
                    u64 v76 = At<u64>((void*)l14, 0x0);
                    u64 t84 = (u64)(l16 - 0x1ull);
                    u32 v77 = At<u32>((void*)l14, 0x8);
                    At<u32>((void*)l15, 0x8) = v77;
                    At<u64>((void*)l15, 0x0) = v76;
                    if (l16 != 0x1ull) {
                        u64 nl14 = (u64)((u64)l14 + 0xC);
                        u64 nl15 = (u64)((u64)l15 + 0xC);
                        u64 nl16 = t84;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t85 = (u64)(m55 + t76 * 0xD8ull);
            u32 v78 = At<u32>(frame, 0x200);
            u32 v79 = (u32)At<u8>((void*)t85, 0xCC);
            At<u8>(frame, 0x118) = (u8)v79;
            u32 v80 = At<u32>((void*)t85, 0xD0);
            u32 v81 = (u32)At<u8>((void*)t85, 0xD4);
            self->mUnk3A80 = (u32)t76;
            At<u8>(frame, 0x120) = (u8)v81;
            u32 v82 = (u32)At<u8>((void*)t72, 0x0);
            At<u32>(frame, 0x11C) = v80;
            u64 t86 = (u64)((v82 == 0x0u) ? t73 : t0);
            u32 v83 = At<u32>((void*)t86, 0x0);
            u32 t87 = (u32)(v83 - 0x1u);
            At<u32>((void*)t86, 0x0) = t87;
            u32 v84 = (u32)At<u8>(frame, 0x11C);
            u32 t88 = (u32)(0x1u << (v84 & 31));
            u64 m91;
            u64 m90;
            if ((u32)(t88 & v78) != 0) {
                m91 = t76;
                m90 = m55;
            } else {
                u32 v85 = self->mUnk1F8;
                u64 t89 = (u64)((u64)(u64)self + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0x1B8u);
                u64 t90 = (u64)(t89 + 0x200ull);
                u32 v86 = (u32)At<u8>(frame, 0x11D);
                u64 t91 = (u64)(((u32)(v85 & t88) == 0) ? 0x0ull : t90);
                u64 m88;
                u64 m86;
                if (v86 == 0xFFu) {
                    u32 v87 = At<u32>(frame, 0x1FC);
                    u32 v88 = (u32)At<u8>((void*)t91, 0x4);
                    u32 t92 = (u32)(v87 >> (v88 & 31));
                    u64 m76;
                    u64 m74;
                    if (((t92 >> 0) & 1) == 0) {
                        u32 v89 = (u32)At<u8>(frame, 0x120);
                        u64 m72;
                        u64 m70;
                        if (v89 == 0) {
                            u64 v90 = At<u64>(frame, 0x38);
                            u64 v91 = At<u64>(frame, 0x40);
                            u64 t93 = (u64)((u64)(u64)self + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0xCu);
                            u64 t94 = (u64)(t93 + 0x3900ull);
                            At<void*>(frame, 0x0) = (frame + 0x1FC);
                            u64 r11 = Fn_7100EF7D20(self, t91, t94, (frame + 0x4C), v90, G_71013C2E70, v91, (frame + 0x200), At<void*>(frame, 0x0));
                            u32 v92 = self->mUnk3A80;
                            m72 = (u64)v92;
                            m70 = r11;
                        } else {
                            u64 t95 = (u64)((u64)(u64)self + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0xCu);
                            u64 t96 = (u64)((u8*)t95) + 0x3908ull;
                            u32 v93 = (u32)At<u8>((void*)t96, 0x0);
                            u64 m68;
                            u64 m66;
                            if (((v93 >> 5) & 1) != 0) {
                                m68 = t76;
                                m66 = m55;
                            } else {
                                u64 v94 = At<u64>(frame, 0x38);
                                u64 v95 = At<u64>(frame, 0x40);
                                u64 t97 = (u64)((u64)(u64)self + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0xCu);
                                u64 t98 = (u64)(t97 + 0x3900ull);
                                At<void*>(frame, 0x0) = (frame + 0x1FC);
                                u64 r12 = Fn_7100EF7D20(self, t91, t98, (frame + 0x4C), v94, G_71013C2E70, v95, (frame + 0x200), At<void*>(frame, 0x0));
                                u32 v96 = self->mUnk3A80;
                                m68 = (u64)v96;
                                m66 = r12;
                            }
                            m72 = m68;
                            m70 = m66;
                        }
                        m76 = m72;
                        m74 = m70;
                    } else {
                        m76 = t76;
                        m74 = m55;
                    }
                    m88 = m76;
                    m86 = m74;
                } else {
                    u32 v97 = (u32)At<u8>(frame, 0x120);
                    u64 m84;
                    u64 m82;
                    if (v97 == 0) {
                        u64 v98 = At<u64>(frame, 0x38);
                        u64 v99 = At<u64>(frame, 0x40);
                        u64 t99 = (u64)((u64)(u64)self + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0xCu);
                        u64 t100 = (u64)(t99 + 0x3900ull);
                        At<void*>(frame, 0x0) = (frame + 0x1FC);
                        u64 r13 = Fn_7100EF7D20(self, t91, t100, (frame + 0x4C), v98, G_71013C2E70, v99, (frame + 0x200), At<void*>(frame, 0x0));
                        u32 v100 = self->mUnk3A80;
                        m84 = (u64)v100;
                        m82 = r13;
                    } else {
                        u64 t101 = (u64)((u64)(u64)self + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0xCu);
                        u64 t102 = (u64)((u8*)t101) + 0x3908ull;
                        u32 v101 = (u32)At<u8>((void*)t102, 0x0);
                        u64 m80;
                        u64 m78;
                        if (((v101 >> 5) & 1) != 0) {
                            m80 = t76;
                            m78 = m55;
                        } else {
                            u64 v102 = At<u64>(frame, 0x38);
                            u64 v103 = At<u64>(frame, 0x40);
                            u64 t103 = (u64)((u64)(u64)self + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0xCu);
                            u64 t104 = (u64)(t103 + 0x3900ull);
                            At<void*>(frame, 0x0) = (frame + 0x1FC);
                            u64 r14 = Fn_7100EF7D20(self, t91, t104, (frame + 0x4C), v102, G_71013C2E70, v103, (frame + 0x200), At<void*>(frame, 0x0));
                            u32 v104 = self->mUnk3A80;
                            m80 = (u64)v104;
                            m78 = r14;
                        }
                        m84 = m80;
                        m82 = m78;
                    }
                    m88 = m84;
                    m86 = m82;
                }
                m91 = m88;
                m90 = m86;
            }
            if ((u32)m91 != 0) {
                u64 nl9 = m90;
                u64 nl10 = m91;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m93 = m90;
                break;
            }
        }
        m95 = m93;
    }
    At<u32>((void*)t0, 0x20) = 0x0;
    return m95;
}

