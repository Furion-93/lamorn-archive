// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001711C4(void*, u64, u64, void*, u64) __asm__("Fn_71001711C4");
Pair2 Fn_7100171F9C(void*, u64, void*, u64) __asm__("Fn_7100171F9C");
Pair2 Fn_710017316C(void*) __asm__("Fn_710017316C");
Pair2 Fn_7100174218(void*, u64, void*) __asm__("Fn_7100174218");
Pair2 Fn_Init171BE4(void*, u64, u64, void*, u64) __asm__("_Z10Init171BE4P9Obj171BE4PhmS1_S1_");
Pair2 Fn_Init172B34(void*, u64, void*) __asm__("_Z10Init172B34P9Obj172B34Phm");
Pair2 Fn_Init172C5C(void*, u64, void*) __asm__("_Z10Init172C5CP9Obj172C5CPhS1_");

struct Obj1707E8 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x270];
    u32 mUnk278;  // 0x278
    u32 mUnk27C;  // 0x27C
    u8 mPad280[0x38];
    u8 mUnk2B8;  // 0x2B8
    u8 mPad2B9[0x3];
    f32 mUnk2BC;  // 0x2BC
    f32 mUnk2C0;  // 0x2C0
    f32 mUnk2C4;  // 0x2C4
    f32 mUnk2C8;  // 0x2C8
    f32 mUnk2CC;  // 0x2CC
    f32 mUnk2D0;  // 0x2D0
    f32 mUnk2D4;  // 0x2D4
    f32 mUnk2D8;  // 0x2D8
    f32 mUnk2DC;  // 0x2DC
    f32 mUnk2E0;  // 0x2E0
    f32 mUnk2E4;  // 0x2E4
    f32 mUnk2E8;  // 0x2E8
    u8 mUnk2EC;  // 0x2EC
    u8 mPad2ED[0x3];
    u64 mUnk2F0;  // 0x2F0
    u32 mUnk2F8;  // 0x2F8
};

u32 Fn_71001707E8(Obj1707E8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001707E8");

// 0x71001707E8
u32 Fn_71001707E8(Obj1707E8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk2B8 = 0x0;
    u64 v1 = At<u64>(self, 0x248);
    u64 t0 = (u64)((u64)((u64)self + 0x8) + (v0 << 2));
    u32 m16;
    if ((u8*)v1 == (u8*)t0) {
        m16 = 0x0;
    } else {
        u64 m15;
        u64 m14;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = v1;
        for (;;) {
            u64 v2 = At<u64>(a1, 0x6F02B8);
            u64 m6;
            u64 m4;
            u64 m5;
            u64 m7;
            if (v2 == 0) {
                Pair2 p0 = Fn_710017316C(a1);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 v3 = At<u64>(a1, 0x6F02B8);
                u64 v4 = At<u64>(self, 0x248);
                m6 = v4;
                m4 = r0;
                m5 = y0;
                m7 = v3;
            } else {
                m6 = l16;
                m4 = l8;
                m5 = l9;
                m7 = v2;
            }
            u32 v5 = At<u32>((void*)m6, 0x0);
            if ((u32)(v5 + 0x1u) == 0) {
                u64 v6 = (u64)(s32)self->mUnk04;
                self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                self->mUnk2F8 = 0x0;
                u64 v7 = At<u64>(self, 0x248);
                u64 t1 = (u64)((u64)((u64)self + 0x8) + (v6 << 2));
                self->mUnk2EC = 0x0;
                At<void*>(self, 0x248) = (u8*)v7 + 0x4;
                if ((u8*)((u64)v7 + 0x4) != (u8*)t1) {
                    u64 nl8 = m4;
                    u64 nl9 = m5;
                    u64 nl16 = (u64)((u64)v7 + 0x4);
                    l8 = nl8;
                    l9 = nl9;
                    l16 = nl16;
                    continue;
                } else {
                    m15 = v6;
                    m14 = (u64)((u64)v7 + 0x4);
                    break;
                }
            } else {
                u64 t2 = (u64)((u64)v5 & 0x7FFull);
                u64 t3 = (u64)&((u64*)(m7))[t2];
                u64 v8 = At<u64>((void*)t3, 0x10);
                if (v8 == 0) {
                    u64 v9 = (u64)(s32)self->mUnk04;
                    self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                    self->mUnk2F8 = 0x0;
                    u64 v10 = At<u64>(self, 0x248);
                    u64 t4 = (u64)((u64)((u64)self + 0x8) + (v9 << 2));
                    self->mUnk2EC = 0x0;
                    At<void*>(self, 0x248) = (u8*)v10 + 0x4;
                    if ((u8*)((u64)v10 + 0x4) != (u8*)t4) {
                        u64 nl8 = m4;
                        u64 nl9 = m5;
                        u64 nl16 = (u64)((u64)v10 + 0x4);
                        l8 = nl8;
                        l9 = nl9;
                        l16 = nl16;
                        continue;
                    } else {
                        m15 = v9;
                        m14 = (u64)((u64)v10 + 0x4);
                        break;
                    }
                } else {
                    u32 v11 = At<u32>((void*)v8, 0x0);
                    if (v11 != v5) {
                        u64 v12 = (u64)(s32)self->mUnk04;
                        self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                        self->mUnk2F8 = 0x0;
                        u64 v13 = At<u64>(self, 0x248);
                        u64 t5 = (u64)((u64)((u64)self + 0x8) + (v12 << 2));
                        self->mUnk2EC = 0x0;
                        At<void*>(self, 0x248) = (u8*)v13 + 0x4;
                        if ((u8*)((u64)v13 + 0x4) != (u8*)t5) {
                            u64 nl8 = m4;
                            u64 nl9 = m5;
                            u64 nl16 = (u64)((u64)v13 + 0x4);
                            l8 = nl8;
                            l9 = nl9;
                            l16 = nl16;
                            continue;
                        } else {
                            m15 = v12;
                            m14 = (u64)((u64)v13 + 0x4);
                            break;
                        }
                    } else {
                        u32 v14 = (u32)self->mUnk2EC;
                        if (v14 == 0) {
                            f64 v15 = At<f64>((void*)v8, 0x28);
                            f64 v16 = At<f64>((void*)v8, 0x30);
                            f64 v17 = At<f64>((void*)v8, 0x38);
                            f64 v18 = At<f64>((void*)v8, 0x120);
                            f64 v19 = At<f64>((void*)v8, 0x128);
                            f64 t6 = v16 - v19;
                            f32 v20 = At<f32>((void*)v8, 0x48);
                            f32 v21 = At<f32>((void*)v8, 0x4C);
                            f64 v22 = At<f64>((void*)v8, 0x130);
                            f64 t7 = v15 - v18;
                            f32 v23 = At<f32>((void*)v8, 0x40);
                            f32 v24 = At<f32>((void*)v8, 0x44);
                            f32 t8 = v24 + v24;
                            f32 t9 = v20 + v20;
                            f32 t10 = v21 + v21;
                            self->mUnk2EC = 0x1;
                            f32 t11 = (f32)t6;
                            f32 t12 = v23 * t8;
                            f32 t13 = v24 * t8;
                            f32 t14 = (f32)t7;
                            self->mUnk2D8 = t11;
                            f64 t15 = v17 - v22;
                            f32 t16 = v23 * t9;
                            f32 t17 = v23 * t10;
                            self->mUnk2C8 = t14;
                            f32 t18 = v20 * t9;
                            f32 t19 = t8 * v20;
                            f32 t20 = t9 * v21;
                            f32 t21 = t8 * v21;
                            f32 t22 = v21 * t10;
                            f32 t23 = t19 - t17;
                            f32 t24 = t19 + t17;
                            f32 t25 = 1.0f - t18;
                            f32 t26 = t20 - t12;
                            f32 t27 = t21 + t16;
                            f32 t28 = t21 - t16;
                            self->mUnk2CC = t24;
                            f32 t29 = 1.0f - t13;
                            self->mUnk2D4 = t26;
                            f32 t30 = t25 - t22;
                            f32 t31 = t12 + t20;
                            self->mUnk2C0 = t23;
                            self->mUnk2C4 = t27;
                            self->mUnk2DC = t28;
                            f32 t32 = t29 - t22;
                            f32 t33 = t29 - t18;
                            self->mUnk2E0 = t31;
                            self->mUnk2BC = t30;
                            self->mUnk2E4 = t33;
                            f32 t34 = (f32)t15;
                            self->mUnk2D0 = t32;
                            self->mUnk2E8 = t34;
                        }
                        u64 v25 = At<u64>((void*)v8, 0x168);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x20);
                        Pair2 p1 = ((Pair2 (*)(u64))v27)(v25);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        if ((u32)r1 != 0) {
                            u32 t35 = (u32)((u32)r1 - 0x1u);
                            if (t35 > 0x5u) {
                                u64 v28 = (u64)(s32)self->mUnk04;
                                self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                self->mUnk2F8 = 0x0;
                                u64 v29 = At<u64>(self, 0x248);
                                u64 t36 = (u64)((u64)((u64)self + 0x8) + (v28 << 2));
                                self->mUnk2EC = 0x0;
                                At<void*>(self, 0x248) = (u8*)v29 + 0x4;
                                if ((u8*)((u64)v29 + 0x4) != (u8*)t36) {
                                    f32 nl0 = 0.0f;
                                    f32 nl1 = 0.0f;
                                    f32 nl2 = 0.0f;
                                    f32 nl3 = 0.0f;
                                    u64 nl8 = r1;
                                    u64 nl9 = y1;
                                    u64 nl16 = (u64)((u64)v29 + 0x4);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    m15 = v28;
                                    m14 = (u64)((u64)v29 + 0x4);
                                    break;
                                }
                            } else {
                                switch (t35) {
                                case 0:
                                    {
                                        Pair2 p2 = Fn_Init171BE4(self, v25, 0x0, (u8*)self + 0x2BC, v8);
                                        u64 r2 = p2.x;
                                        u64 y2 = p2.y;
                                        if ((((u32)r2 >> 0) & 1) != 0) {
                                            u32 v30 = At<u32>((void*)v8, 0x4);
                                            self->mUnk278 = v30;
                                            u64 v31 = (u64)(s32)self->mUnk04;
                                            u32 v32 = At<u32>((void*)v8, 0x0);
                                            self->mUnk27C = v32;
                                            u64 v33 = At<u64>(self, 0x248);
                                            m15 = v31;
                                            m14 = v33;
                                            goto brk0;
                                        } else {
                                            u64 v34 = (u64)(s32)self->mUnk04;
                                            self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                            self->mUnk2F8 = 0x0;
                                            u64 v35 = At<u64>(self, 0x248);
                                            u64 t37 = (u64)((u64)((u64)self + 0x8) + (v34 << 2));
                                            self->mUnk2EC = 0x0;
                                            At<void*>(self, 0x248) = (u8*)v35 + 0x4;
                                            if ((u8*)((u64)v35 + 0x4) != (u8*)t37) {
                                                u64 nl8 = r2;
                                                u64 nl9 = y2;
                                                u64 nl16 = (u64)((u64)v35 + 0x4);
                                                l8 = nl8;
                                                l9 = nl9;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                m15 = v34;
                                                m14 = (u64)((u64)v35 + 0x4);
                                                goto brk0;
                                            }
                                        }
                                    }
                                case 2:
                                    {
                                        u64 v36 = (u64)(s32)self->mUnk04;
                                        self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                        self->mUnk2F8 = 0x0;
                                        u64 v37 = At<u64>(self, 0x248);
                                        u64 t38 = (u64)((u64)((u64)self + 0x8) + (v36 << 2));
                                        self->mUnk2EC = 0x0;
                                        At<void*>(self, 0x248) = (u8*)v37 + 0x4;
                                        if ((u8*)((u64)v37 + 0x4) != (u8*)t38) {
                                            f32 nl0 = 0.0f;
                                            f32 nl1 = 0.0f;
                                            f32 nl2 = 0.0f;
                                            f32 nl3 = 0.0f;
                                            u64 nl8 = r1;
                                            u64 nl9 = y1;
                                            u64 nl16 = (u64)((u64)v37 + 0x4);
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m15 = v36;
                                            m14 = (u64)((u64)v37 + 0x4);
                                            goto brk0;
                                        }
                                    }
                                case 1:
                                    {
                                        Pair2 p3 = Fn_7100171F9C(self, v25, (u8*)self + 0x2BC, v8);
                                        u64 r3 = p3.x;
                                        u64 y3 = p3.y;
                                        if ((((u32)r3 >> 0) & 1) != 0) {
                                            u32 v38 = At<u32>((void*)v8, 0x4);
                                            self->mUnk278 = v38;
                                            u64 v39 = (u64)(s32)self->mUnk04;
                                            u32 v40 = At<u32>((void*)v8, 0x0);
                                            self->mUnk27C = v40;
                                            u64 v41 = At<u64>(self, 0x248);
                                            m15 = v39;
                                            m14 = v41;
                                            goto brk0;
                                        } else {
                                            u64 v42 = (u64)(s32)self->mUnk04;
                                            self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                            self->mUnk2F8 = 0x0;
                                            u64 v43 = At<u64>(self, 0x248);
                                            u64 t39 = (u64)((u64)((u64)self + 0x8) + (v42 << 2));
                                            self->mUnk2EC = 0x0;
                                            At<void*>(self, 0x248) = (u8*)v43 + 0x4;
                                            if ((u8*)((u64)v43 + 0x4) != (u8*)t39) {
                                                u64 nl8 = r3;
                                                u64 nl9 = y3;
                                                u64 nl16 = (u64)((u64)v43 + 0x4);
                                                l8 = nl8;
                                                l9 = nl9;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                m15 = v42;
                                                m14 = (u64)((u64)v43 + 0x4);
                                                goto brk0;
                                            }
                                        }
                                    }
                                case 5:
                                    {
                                        Pair2 p4 = Fn_Init172C5C(self, v25, (u8*)self + 0x2BC);
                                        u64 r4 = p4.x;
                                        u64 y4 = p4.y;
                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                            u32 v44 = At<u32>((void*)v8, 0x4);
                                            self->mUnk278 = v44;
                                            u64 v45 = (u64)(s32)self->mUnk04;
                                            u32 v46 = At<u32>((void*)v8, 0x0);
                                            self->mUnk27C = v46;
                                            u64 v47 = At<u64>(self, 0x248);
                                            m15 = v45;
                                            m14 = v47;
                                            goto brk0;
                                        } else {
                                            u64 v48 = (u64)(s32)self->mUnk04;
                                            self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                            self->mUnk2F8 = 0x0;
                                            u64 v49 = At<u64>(self, 0x248);
                                            u64 t40 = (u64)((u64)((u64)self + 0x8) + (v48 << 2));
                                            self->mUnk2EC = 0x0;
                                            At<void*>(self, 0x248) = (u8*)v49 + 0x4;
                                            if ((u8*)((u64)v49 + 0x4) != (u8*)t40) {
                                                u64 nl8 = r4;
                                                u64 nl9 = y4;
                                                u64 nl16 = (u64)((u64)v49 + 0x4);
                                                l8 = nl8;
                                                l9 = nl9;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                m15 = v48;
                                                m14 = (u64)((u64)v49 + 0x4);
                                                goto brk0;
                                            }
                                        }
                                    }
                                case 4:
                                    {
                                        Pair2 p5 = Fn_Init172B34(self, v25, (u8*)self + 0x2BC);
                                        u64 r5 = p5.x;
                                        u64 y5 = p5.y;
                                        if ((((u32)r5 >> 0) & 1) != 0) {
                                            u32 v50 = At<u32>((void*)v8, 0x4);
                                            self->mUnk278 = v50;
                                            u64 v51 = (u64)(s32)self->mUnk04;
                                            u32 v52 = At<u32>((void*)v8, 0x0);
                                            self->mUnk27C = v52;
                                            u64 v53 = At<u64>(self, 0x248);
                                            m15 = v51;
                                            m14 = v53;
                                            goto brk0;
                                        } else {
                                            u64 v54 = (u64)(s32)self->mUnk04;
                                            self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                            self->mUnk2F8 = 0x0;
                                            u64 v55 = At<u64>(self, 0x248);
                                            u64 t41 = (u64)((u64)((u64)self + 0x8) + (v54 << 2));
                                            self->mUnk2EC = 0x0;
                                            At<void*>(self, 0x248) = (u8*)v55 + 0x4;
                                            if ((u8*)((u64)v55 + 0x4) != (u8*)t41) {
                                                u64 nl8 = r5;
                                                u64 nl9 = y5;
                                                u64 nl16 = (u64)((u64)v55 + 0x4);
                                                l8 = nl8;
                                                l9 = nl9;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                m15 = v54;
                                                m14 = (u64)((u64)v55 + 0x4);
                                                goto brk0;
                                            }
                                        }
                                    }
                                case 3:
                                    {
                                        Pair2 p6 = Fn_7100174218(self, v25, (u8*)self + 0x2BC);
                                        u64 r6 = p6.x;
                                        u64 y6 = p6.y;
                                        if ((((u32)r6 >> 0) & 1) != 0) {
                                            u32 v56 = At<u32>((void*)v8, 0x4);
                                            self->mUnk278 = v56;
                                            u64 v57 = (u64)(s32)self->mUnk04;
                                            u32 v58 = At<u32>((void*)v8, 0x0);
                                            self->mUnk27C = v58;
                                            u64 v59 = At<u64>(self, 0x248);
                                            m15 = v57;
                                            m14 = v59;
                                            goto brk0;
                                        } else {
                                            u64 v60 = (u64)(s32)self->mUnk04;
                                            self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                            self->mUnk2F8 = 0x0;
                                            u64 v61 = At<u64>(self, 0x248);
                                            u64 t42 = (u64)((u64)((u64)self + 0x8) + (v60 << 2));
                                            self->mUnk2EC = 0x0;
                                            At<void*>(self, 0x248) = (u8*)v61 + 0x4;
                                            if ((u8*)((u64)v61 + 0x4) != (u8*)t42) {
                                                u64 nl8 = r6;
                                                u64 nl9 = y6;
                                                u64 nl16 = (u64)((u64)v61 + 0x4);
                                                l8 = nl8;
                                                l9 = nl9;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                m15 = v60;
                                                m14 = (u64)((u64)v61 + 0x4);
                                                goto brk0;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            Pair2 p7 = Fn_71001711C4(self, v25, 0x0, (u8*)self + 0x2BC, v8);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            if ((((u32)r7 >> 0) & 1) == 0) {
                                u64 v62 = (u64)(s32)self->mUnk04;
                                self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
                                self->mUnk2F8 = 0x0;
                                u64 v63 = At<u64>(self, 0x248);
                                u64 t43 = (u64)((u64)((u64)self + 0x8) + (v62 << 2));
                                self->mUnk2EC = 0x0;
                                At<void*>(self, 0x248) = (u8*)v63 + 0x4;
                                if ((u8*)((u64)v63 + 0x4) != (u8*)t43) {
                                    u64 nl8 = r7;
                                    u64 nl9 = y7;
                                    u64 nl16 = (u64)((u64)v63 + 0x4);
                                    l8 = nl8;
                                    l9 = nl9;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    m15 = v62;
                                    m14 = (u64)((u64)v63 + 0x4);
                                    break;
                                }
                            } else {
                                u32 v64 = At<u32>((void*)v8, 0x4);
                                self->mUnk278 = v64;
                                u64 v65 = (u64)(s32)self->mUnk04;
                                u32 v66 = At<u32>((void*)v8, 0x0);
                                self->mUnk27C = v66;
                                u64 v67 = At<u64>(self, 0x248);
                                m15 = v65;
                                m14 = v67;
                                break;
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        u64 t44 = (u64)((u64)((u64)self + 0x8) + (m15 << 2));
        u32 t45 = (u32)(((u8*)m14 != (u8*)t44) ? 1 : 0);
        m16 = t45;
    }
    return m16;
}
