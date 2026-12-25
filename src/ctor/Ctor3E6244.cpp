// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE634 __asm__("g_71013BE634");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_7101809E68[] __asm__("g_7101809E68");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71000F710C(u64, u64, u64, u64, u64, f32) __asm__("Fn_71000F710C");
Floats3f Fn_Get3E6530(void*, u64) __asm__("_Z9Get3E6530P9Obj3E6530Ph");
f32 Fn_NodeTreeNode_Accept(u64, void*) __asm__("_ZN12NodeTreeNode6AcceptEP15NodeTreeVisitor");

struct Obj3E6244 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1D0];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0x68];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x60];
    u8 mUnk2D8;  // 0x2D8
    u8 mPad2D9[0x7];
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x38];
    f32 mUnk31C;  // 0x31C
};

u64 Init3E6244(Obj3E6244* self, u64 a1, f32 f0);

// 0x71003E6244
u64 Init3E6244(Obj3E6244* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk1F8;
    if (!(v0 == 0)) {
        f32 v1 = self->mUnk31C;
        At<u32>(frame, 0x10) = 0x0;
        f32 v2 = G_71013BE634;
        f32 t0 = v1 + v2;
        f32 v3 = G_71013BEF18;
        At<void*>(frame, 0x0) = G_7101809E68;
        At<u64>(frame, 0x8) = 0x0;
        u64 v4 = At<u64>((void*)v0, 0x128);
        f32 t1 = (t0 >= 0.0f) ? v1 : v3;
        f32 t2 = t1 * 0.0f;
        At<f32>(frame, 0x1C) = t1;
        At<f32>(frame, 0x14) = t2;
        At<f32>(frame, 0x18) = t2;
        u32 v5 = At<u32>((void*)v4, 0x8);
        u64 m1;
        if (v5 == 0) {
            u64 v6 = self->mUnk270;
            u64 m0;
            if (v6 == 0) {
                m0 = v0;
            } else {
                At<u64>((void*)v6, 0x4) = 0x0;
                At<u32>((void*)v6, 0xC) = 0x0;
                At<u32>((void*)v6, 0x0) = 0x1;
                At<f32>((void*)v6, 0x10) = t2;
                At<f32>((void*)v6, 0x14) = t2;
                At<f32>((void*)v6, 0x18) = t1;
                u64 v7 = self->mUnk1F8;
                m0 = v7;
            }
            m1 = m0;
        } else {
            m1 = v0;
        }
        u64 v8 = (u64)(s32)At<u32>((void*)m1, 0x28);
        u64 m14;
        if ((u32)v8 != 0) {
            u64 v9 = At<u64>((void*)m1, 0x30);
            u64 t3 = (u64)(v8 << 3);
            f32 l0 = t1;
            u64 l1 = m1;
            u64 l2 = v9;
            u64 l3 = t3;
            for (;;) {
                u64 v10 = At<u64>((void*)l2, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x0);
                f32 r0 = Fn_NodeTreeNode_Accept(v11, (frame + 0x0));
                u64 xj0_0 = JUNK_X(0);
                u64 t4 = (u64)(l3 - 0x8ull);
                if (l3 != 0x8ull) {
                    f32 nl0 = r0;
                    u64 nl1 = xj0_0;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk1F8;
            m14 = v12;
        } else {
            m14 = m1;
        }
        u64 v13 = At<u64>((void*)m14, 0x0);
        u64 v14 = self->mUnk20;
        u64 v15 = At<u64>((void*)v13, 0x18);
        ((void (*)(u64, u64, u64, f32, f32))v15)(m14, v14, a1, f0, JUNK_S(1));
    }
    u64 v16 = self->mUnk200;
    u64 m22;
    if (v16 != 0) {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>((void*)v17, 0x90);
        u64 t5 = (u64)(v18 + 0x3ECFull);
        u32 v19 = (u32)At<u8>((void*)t5, 0x0);
        u32 v20 = (u32)At<u8>((void*)t5, 0x1);
        u32 t6 = (u32)(((v19 != 0x0u) ? v20 == 0x0u : 0) ? 1 : 0);
        u64 r2 = Fn_71000F710C(v16, a1, (u64)t6, JUNK_X(3), JUNK_X(4), f0);
        m22 = r2;
    } else {
        m22 = v16;
    }
    u32 v21 = (u32)self->mUnk2D8;
    u64 m97;
    if (v21 != 0) {
        u32 v22 = self->mUnk2E0;
        u64 m94;
        if ((u32)(v22 + 0x1u) == 0) {
            m94 = m22;
        } else {
            u64 t7 = (u64)((u64)v22 & 0x7Full);
            u64 t8 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
            u32 v23 = At<u32>((void*)t8, 0x8);
            u64 m91;
            if (v23 != v22) {
                m91 = m22;
            } else {
                u64 t9 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                u32 v24 = (u32)At<u16>((void*)t9, 0x62);
                u64 m88;
                if (((v24 >> 4) & 1) != 0) {
                    m88 = m22;
                } else {
                    Floats3f r3 = Fn_Get3E6530(self, a1);
                    u64 xj3_0 = JUNK_X(0);
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>((void*)v25, 0x38);
                    u32 v27 = At<u32>((void*)v26, 0x0);
                    u64 m85;
                    if ((u32)(0x7F800000u & (u32)~v27) == 0) {
                        m85 = xj3_0;
                    } else {
                        u32 v28 = At<u32>((void*)v26, 0x4);
                        u32 t10 = (u32)(v28 & 0x7F800000u);
                        u64 m80;
                        if (t10 == 0x7F800000u) {
                            m80 = xj3_0;
                        } else {
                            u32 v29 = At<u32>((void*)v26, 0x8);
                            u32 t11 = (u32)(v29 & 0x7F800000u);
                            u64 m75;
                            if (t11 == 0x7F800000u) {
                                m75 = xj3_0;
                            } else {
                                u32 t12 = __builtin_bit_cast(u32, r3.f0);
                                u64 m70;
                                if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                                    m70 = xj3_0;
                                } else {
                                    u32 v30 = At<u32>((void*)v26, 0x10);
                                    u32 t13 = (u32)(v30 & 0x7F800000u);
                                    u64 m65;
                                    if (t13 == 0x7F800000u) {
                                        m65 = xj3_0;
                                    } else {
                                        u32 v31 = At<u32>((void*)v26, 0x14);
                                        u32 t14 = (u32)(v31 & 0x7F800000u);
                                        u64 m60;
                                        if (t14 == 0x7F800000u) {
                                            m60 = xj3_0;
                                        } else {
                                            u32 v32 = At<u32>((void*)v26, 0x18);
                                            u32 t15 = (u32)(v32 & 0x7F800000u);
                                            u64 m55;
                                            if (t15 == 0x7F800000u) {
                                                m55 = xj3_0;
                                            } else {
                                                u32 t16 = __builtin_bit_cast(u32, r3.f1);
                                                u64 m50;
                                                if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                                                    m50 = xj3_0;
                                                } else {
                                                    u32 v33 = At<u32>((void*)v26, 0x20);
                                                    u32 t17 = (u32)(v33 & 0x7F800000u);
                                                    u64 m45;
                                                    if (t17 == 0x7F800000u) {
                                                        m45 = xj3_0;
                                                    } else {
                                                        u32 v34 = At<u32>((void*)v26, 0x24);
                                                        u32 t18 = (u32)(v34 & 0x7F800000u);
                                                        u64 m40;
                                                        if (t18 == 0x7F800000u) {
                                                            m40 = xj3_0;
                                                        } else {
                                                            u32 v35 = At<u32>((void*)v26, 0x28);
                                                            u32 t19 = (u32)(v35 & 0x7F800000u);
                                                            u64 m36;
                                                            if (t19 == 0x7F800000u) {
                                                                m36 = xj3_0;
                                                            } else {
                                                                u32 t20 = __builtin_bit_cast(u32, r3.f2);
                                                                u64 m32;
                                                                if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                                                                    m32 = xj3_0;
                                                                } else {
                                                                    u64 t21 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                                                                    f32 t22 = 1.0f / f0;
                                                                    f32 v36 = At<f32>((void*)t21, 0xE4);
                                                                    f32 t23 = r3.f0 - v36;
                                                                    f32 t24 = t22 * t23;
                                                                    u32 t25 = __builtin_bit_cast(u32, t24);
                                                                    u32 m29;
                                                                    if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                                                                        m29 = t25;
                                                                    } else {
                                                                        f32 v37 = At<f32>((void*)t21, 0xF4);
                                                                        f32 t26 = r3.f1 - v37;
                                                                        f32 t27 = t22 * t26;
                                                                        u32 t28 = __builtin_bit_cast(u32, t27);
                                                                        if (!((u32)(0x7F800000u & (u32)~t28) == 0)) {
                                                                            f32 v38 = At<f32>((void*)t21, 0x104);
                                                                            f32 t29 = r3.f2 - v38;
                                                                            f32 t30 = t22 * t29;
                                                                            u32 t31 = __builtin_bit_cast(u32, t30);
                                                                            if (!((u32)(0x7F800000u & (u32)~t31) == 0)) {
                                                                                u64 t32 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                                                                                At<u32>((void*)t32, 0xD8) = v27;
                                                                                At<u32>((void*)t32, 0xDC) = v28;
                                                                                At<u32>((void*)t32, 0xE0) = v29;
                                                                                At<f32>((void*)t32, 0xE4) = r3.f0;
                                                                                At<u32>((void*)t32, 0xE8) = v30;
                                                                                At<u32>((void*)t32, 0xEC) = v31;
                                                                                At<u32>((void*)t32, 0xF0) = v32;
                                                                                At<f32>((void*)t32, 0xF4) = r3.f1;
                                                                                At<u32>((void*)t32, 0xF8) = v33;
                                                                                At<u32>((void*)t32, 0xFC) = v34;
                                                                                At<u32>((void*)t32, 0x100) = v35;
                                                                                At<f32>((void*)t32, 0x104) = r3.f2;
                                                                                At<f32>((void*)t32, 0xCC) = t24;
                                                                                At<f32>((void*)t32, 0xD0) = t27;
                                                                                At<f32>((void*)t32, 0xD4) = t30;
                                                                            }
                                                                        }
                                                                        m29 = t28;
                                                                    }
                                                                    m32 = (u64)m29;
                                                                }
                                                                m36 = m32;
                                                            }
                                                            m40 = m36;
                                                        }
                                                        m45 = m40;
                                                    }
                                                    m50 = m45;
                                                }
                                                m55 = m50;
                                            }
                                            m60 = m55;
                                        }
                                        m65 = m60;
                                    }
                                    m70 = m65;
                                }
                                m75 = m70;
                            }
                            m80 = m75;
                        }
                        m85 = m80;
                    }
                    m88 = m85;
                }
                m91 = m88;
            }
            m94 = m91;
        }
        m97 = m94;
    } else {
        m97 = m22;
    }
    return m97;
}
