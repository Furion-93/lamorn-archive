// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct Obj122EA0 {
    u8 mData[1];
};

u32 Fn_7100122EA0(Obj122EA0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, f32 f0) __asm__("Fn_7100122EA0");

// 0x7100122EA0
u32 Fn_7100122EA0(Obj122EA0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, f32 f0) {
    // frame: entry sp - 0xE0
    alignas(16) u8 frame[0xE0];
    u32 v0 = At<u32>(G_71013CB294, 0);
    f32 v1 = At<f32>(a2, 0x30);
    At<u64>(frame, 0x48) = 0x0;
    At<u32>(frame, 0x3C) = v0;
    At<u32>(frame, 0x40) = v0;
    At<u32>(frame, 0x44) = v0;
    u64 v2 = At<u64>(G_71013BFA88, 0);
    u32 v3 = At<u32>(G_71013BFA88, 0x8);
    At<f32>(frame, 0x6C) = v1;
    At<u32>(frame, 0x58) = v3;
    At<u64>(frame, 0x50) = v2;
    u32 v4 = At<u32>(a1, 0x0);
    void* m6;
    if (v4 == 0) {
        m6 = a5;
    } else {
        At<void*>(frame, 0x0) = (u8*)a5 + 0x10;
        f32 v5 = At<f32>(G_71013BEEAC, 0);
        f32 l0 = f0;
        f32 l1 = v1;
        u64 l2 = (u64)(u64)self;
        u64 l3 = (u64)((u64)a1 + 0x4);
        for (;;) {
            u32 v6 = At<u32>((void*)l3, 0x0);
            if ((u32)(v6 + 0x1u) == 0) {
                u64 v7 = (u64)(s32)At<u32>(a1, 0x0);
                u64 t0 = (u64)((u64)((u64)a1 + 0x4) + (v7 << 2));
                if ((u64)((u64)l3 + 0x4) != t0) {
                    l3 = (u64)((u64)l3 + 0x4);
                    continue;
                } else {
                    break;
                }
            } else {
                u64 t1 = (u64)((u64)v6 & 0x7FFull);
                u64 t2 = (u64)&((u64*)((u8*)self + 0x10))[t1];
                u64 v8 = At<u64>((void*)t2, 0x0);
                if (v8 == 0) {
                    u64 v9 = (u64)(s32)At<u32>(a1, 0x0);
                    u64 t3 = (u64)((u64)((u64)a1 + 0x4) + (v9 << 2));
                    if ((u64)((u64)l3 + 0x4) != t3) {
                        l3 = (u64)((u64)l3 + 0x4);
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u32 v10 = At<u32>((void*)v8, 0x0);
                    if (v10 != v6) {
                        u64 v11 = (u64)(s32)At<u32>(a1, 0x0);
                        u64 t4 = (u64)((u64)((u64)a1 + 0x4) + (v11 << 2));
                        if ((u64)((u64)l3 + 0x4) != t4) {
                            l3 = (u64)((u64)l3 + 0x4);
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        f64 v12 = At<f64>((void*)v8, 0x28);
                        f64 v13 = At<f64>((void*)v8, 0x30);
                        f64 v14 = At<f64>((void*)v8, 0x120);
                        f64 v15 = At<f64>((void*)v8, 0x128);
                        f32 v16 = At<f32>((void*)v8, 0x48);
                        f32 v17 = At<f32>((void*)v8, 0x4C);
                        u64 v18 = At<u64>((void*)v8, 0x168);
                        f64 t5 = v13 - v15;
                        f64 v19 = At<f64>((void*)v8, 0x130);
                        f32 t6 = v17 + v17;
                        f64 t7 = v12 - v14;
                        f64 v20 = At<f64>((void*)v8, 0x38);
                        f32 t8 = v16 + v16;
                        f32 t9 = (f32)t5;
                        f64 t10 = v20 - v19;
                        f32 v21 = At<f32>((void*)v8, 0x40);
                        f32 v22 = At<f32>((void*)v8, 0x44);
                        f32 t11 = (f32)t7;
                        f32 t12 = v22 + v22;
                        f32 t13 = v21 * t8;
                        f32 t14 = (f32)t10;
                        f32 t15 = v22 * t12;
                        f32 t16 = t12 * v16;
                        f32 t17 = v16 * t8;
                        f32 t18 = v21 * t12;
                        f32 t19 = v21 * t6;
                        f32 t20 = t12 * v17;
                        f32 t21 = t8 * v17;
                        f32 t22 = v17 * t6;
                        f32 t23 = 1.0f - t17;
                        f32 t24 = 1.0f - t15;
                        f32 t25 = t16 - t19;
                        f32 t26 = t20 + t13;
                        f32 t27 = t16 + t19;
                        f32 t28 = t21 - t18;
                        f32 t29 = t20 - t13;
                        f32 t30 = t18 + t21;
                        f32 t31 = t23 - t22;
                        f32 t32 = t24 - t22;
                        f32 t33 = t24 - t17;
                        At<f32>(frame, 0x14) = t26;
                        At<f32>(frame, 0x18) = t11;
                        At<f32>(frame, 0x24) = t28;
                        At<f32>(frame, 0x28) = t9;
                        At<f32>(frame, 0x2C) = t29;
                        At<f32>(frame, 0x30) = t30;
                        At<f32>(frame, 0xC) = t31;
                        At<f32>(frame, 0x10) = t25;
                        At<f32>(frame, 0x1C) = t27;
                        At<f32>(frame, 0x20) = t32;
                        At<f32>(frame, 0x34) = t33;
                        At<f32>(frame, 0x38) = t14;
                        u64 v23 = At<u64>((void*)v18, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x30);
                        u64 r0 = ((u64 (*)(u64, void*, void*, u64, u64, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v24)(v18, (frame + 0xC), a2, a3, (u64)(u32)a4, (frame + 0x6C), (frame + 0x50), (frame + 0x3C), t11, t9, t14, t27, t33, t29, t17, t32);
                        if ((u32)r0 != 0) {
                            f32 v25 = At<f32>(frame, 0x6C);
                            if (!(v25 < l1)) {
                                u64 v26 = (u64)(s32)At<u32>(a1, 0x0);
                                u64 t34 = (u64)((u64)((u64)a1 + 0x4) + (v26 << 2));
                                if ((u64)((u64)l3 + 0x4) != t34) {
                                    f32 nl0 = v25;
                                    u64 nl2 = r0;
                                    u64 nl3 = (u64)((u64)l3 + 0x4);
                                    l0 = nl0;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u32 v27 = At<u32>((void*)v8, 0x0);
                                u32 v28 = At<u32>((void*)v8, 0x4);
                                f32 t35 = __builtin_fabsf(v25);
                                u64 v29 = At<u64>(frame, 0x50);
                                At<f32>(a5, 0xC) = v25;
                                At<u32>(a5, 0x0) = (u32)r0;
                                At<u32>(a5, 0x4) = v28;
                                u32 v30 = At<u32>(frame, 0x58);
                                At<u32>(a5, 0x8) = v27;
                                u64 v31 = At<u64>(frame, 0x0);
                                At<u64>((void*)v31, 0x0) = v29;
                                At<u32>((void*)v31, 0x8) = v30;
                                u64 v32 = At<u64>(frame, 0x3C);
                                u64 v33 = At<u64>(frame, 0x44);
                                At<u64>(a5, 0x1C) = v32;
                                At<u64>(a5, 0x24) = v33;
                                u32 v34 = At<u32>(frame, 0x4C);
                                At<u32>(a5, 0x2C) = v34;
                                if (!(t35 < v5)) {
                                    u64 v35 = (u64)(s32)At<u32>(a1, 0x0);
                                    u64 t36 = (u64)((u64)((u64)a1 + 0x4) + (v35 << 2));
                                    if ((u64)((u64)l3 + 0x4) != t36) {
                                        f32 nl0 = v25;
                                        f32 nl1 = v25;
                                        u64 nl2 = r0;
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                        } else {
                            u64 v36 = (u64)(s32)At<u32>(a1, 0x0);
                            u64 t37 = (u64)((u64)((u64)a1 + 0x4) + (v36 << 2));
                            if ((u64)((u64)l3 + 0x4) != t37) {
                                f32 nl0 = 0.0f;
                                u64 nl2 = r0;
                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                l0 = nl0;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
        m6 = a5;
    }
    u32 v37 = At<u32>((void*)m6, 0x0);
    return v37;
}

