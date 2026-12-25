// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71001B9490(u64, void*) __asm__("Fn_71001B9490");
void Fn_7100224BF0(u64, void*) __asm__("Fn_7100224BF0");
u64 Fn_71002351C0(u64, void*, u64, f32) __asm__("Fn_71002351C0") NOCAPTURE;
f32 Fn_Get224980(u64, void*, f32, f32) __asm__("_Z9Get224980P9Obj224980Ph");

struct Obj234FF4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Init234FF4(Obj234FF4* self, u64 a1, u8* a2, u8* a3);

// 0x7100234FF4
u64 Init234FF4(Obj234FF4* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u16>(a3, 0x8C);
    u64 v2 = At<u64>(a3, 0x38);
    f32 v3 = At<f32>((void*)v0, 0xC);
    u32 v4 = At<u32>(a2, 0x0);
    At<u8>(frame, 0x38) = 0x0;
    u64 m110;
    if (v4 == 0) {
        m110 = (u64)(u64)self;
    } else {
        f32 t0 = v3 * v3;
        u64 v5 = At<u64>(a2, 0x3A0);
        u64 m93;
        f32 l0 = v3;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v5;
        u64 l3 = (u64)v4;
        u64 l4 = v5;
        for (;;) {
            u64 v6 = At<u64>((void*)l2, 0x0);
            u32 v7 = (u32)At<u8>((void*)l2, 0x34);
            if ((v6 != 0x0ull) ? v7 != 0x0u : 0) {
                if (((v1 >> 7) & 1) == 0) {
                    f32 v8 = At<f32>((void*)v2, 0x40);
                    f32 v9 = At<f32>((void*)l2, 0x1C);
                    f32 t1 = __builtin_fabsf(v8 - v9);
                    u64 v10 = self->mUnk30;
                    f32 v11 = At<f32>((void*)v10, 0x8);
                    u64 m42;
                    u64 m43;
                    u64 m38;
                    if (!(t1 <= v11)) {
                        m42 = l3;
                        m43 = l4;
                        m38 = l1;
                    } else {
                        f32 t2 = v8 - v9;
                        f32 v12 = At<f32>((void*)v2, 0x44);
                        f32 t3 = t2 * t2;
                        f32 v13 = At<f32>((void*)l2, 0x20);
                        f32 t4 = v12 - v13;
                        f32 v14 = At<f32>((void*)v2, 0x3C);
                        f32 v15 = At<f32>((void*)l2, 0x18);
                        f32 t5 = v14 - v15;
                        f32 t6 = __builtin_elementwise_fma(t5, t5, t3);
                        f32 t7 = __builtin_elementwise_fma(t4, t4, t6);
                        u64 m31;
                        u64 m32;
                        u64 m27;
                        if (!(t7 <= t0)) {
                            m31 = l3;
                            m32 = l4;
                            m27 = l1;
                        } else {
                            u32 v16 = (u32)At<u8>(frame, 0x38);
                            u64 m18;
                            if (v16 != 0) {
                                m18 = v10;
                            } else {
                                f32 r0 = Fn_Get224980(a1, a3, t7, t4);
                                u64 v17 = self->mUnk30;
                                u32 v18 = At<u32>((void*)v17, 0x1C);
                                f32 m4;
                                f32 m5;
                                f32 m6;
                                if (v18 != 0x2u) {
                                    if (!(v18 != 0x1u)) {
                                        Fn_7100224BF0(a1, a3);
                                    }
                                    m4 = 0.0f;
                                    m5 = 0.0f;
                                    m6 = 0.0f;
                                } else {
                                    Floats3f r2 = Fn_71001B9490(a1, a3);
                                    m4 = r2.f0;
                                    m5 = r2.f1;
                                    m6 = r2.f2;
                                }
                                u32 v19 = (u32)At<u8>(frame, 0x38);
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = 0x0;
                                u64 v20 = At<u64>((void*)v2, 0x3C);
                                u32 v21 = At<u32>((void*)v2, 0x44);
                                At<f32>(frame, 0x10) = r0;
                                At<u32>(frame, 0x14) = 0x0;
                                At<f32>(frame, 0x24) = m4;
                                At<f32>(frame, 0x28) = m5;
                                At<f32>(frame, 0x2C) = m6;
                                At<u32>(frame, 0x30) = 0x0;
                                At<u16>(frame, 0x34) = 0x0;
                                At<u64>(frame, 0x18) = v20;
                                At<u32>(frame, 0x20) = v21;
                                if (!(v19 != 0)) {
                                    At<u8>(frame, 0x38) = 0x1;
                                }
                                u64 v22 = self->mUnk30;
                                m18 = v22;
                            }
                            f32 v23 = At<f32>((void*)m18, 0x10);
                            u64 r3 = Fn_71002351C0(l2, (frame + 0x0), 0x0, v23);
                            u64 v24 = At<u64>(a2, 0x3A0);
                            u32 v25 = At<u32>(a2, 0x0);
                            m31 = (u64)v25;
                            m32 = v24;
                            m27 = r3;
                        }
                        m42 = m31;
                        m43 = m32;
                        m38 = m27;
                    }
                    u64 t8 = (u64)(m43 + (u64)(s64)(s32)(u32)m42 * (u64)(s64)(s32)0x38u);
                    if ((u64)((u64)l2 + 0x38) != t8) {
                        u64 nl1 = m38;
                        u64 nl2 = (u64)((u64)l2 + 0x38);
                        u64 nl3 = m42;
                        u64 nl4 = m43;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m93 = m38;
                        break;
                    }
                } else {
                    u32 v26 = (u32)At<u8>((void*)l2, 0x35);
                    if (v26 != 0) {
                        m93 = l1;
                        break;
                    } else {
                        f32 v27 = At<f32>((void*)v2, 0x40);
                        f32 v28 = At<f32>((void*)l2, 0x1C);
                        f32 t9 = __builtin_fabsf(v27 - v28);
                        u64 v29 = self->mUnk30;
                        f32 v30 = At<f32>((void*)v29, 0x8);
                        u64 m86;
                        u64 m87;
                        u64 m82;
                        if (!(t9 <= v30)) {
                            m86 = l3;
                            m87 = l4;
                            m82 = l1;
                        } else {
                            f32 t10 = v27 - v28;
                            f32 v31 = At<f32>((void*)v2, 0x44);
                            f32 t11 = t10 * t10;
                            f32 v32 = At<f32>((void*)l2, 0x20);
                            f32 t12 = v31 - v32;
                            f32 v33 = At<f32>((void*)v2, 0x3C);
                            f32 v34 = At<f32>((void*)l2, 0x18);
                            f32 t13 = v33 - v34;
                            f32 t14 = __builtin_elementwise_fma(t13, t13, t11);
                            f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                            u64 m75;
                            u64 m76;
                            u64 m71;
                            if (!(t15 <= t0)) {
                                m75 = l3;
                                m76 = l4;
                                m71 = l1;
                            } else {
                                u32 v35 = (u32)At<u8>(frame, 0x38);
                                u64 m62;
                                if (v35 != 0) {
                                    m62 = v29;
                                } else {
                                    f32 r4 = Fn_Get224980(a1, a3, t15, t12);
                                    u64 v36 = self->mUnk30;
                                    u32 v37 = At<u32>((void*)v36, 0x1C);
                                    f32 m48;
                                    f32 m49;
                                    f32 m50;
                                    if (v37 != 0x2u) {
                                        if (!(v37 != 0x1u)) {
                                            Fn_7100224BF0(a1, a3);
                                        }
                                        m48 = 0.0f;
                                        m49 = 0.0f;
                                        m50 = 0.0f;
                                    } else {
                                        Floats3f r6 = Fn_71001B9490(a1, a3);
                                        m48 = r6.f0;
                                        m49 = r6.f1;
                                        m50 = r6.f2;
                                    }
                                    u32 v38 = (u32)At<u8>(frame, 0x38);
                                    At<u64>(frame, 0x0) = 0x0;
                                    At<u64>(frame, 0x8) = 0x0;
                                    u64 v39 = At<u64>((void*)v2, 0x3C);
                                    u32 v40 = At<u32>((void*)v2, 0x44);
                                    At<f32>(frame, 0x10) = r4;
                                    At<u32>(frame, 0x14) = 0x0;
                                    At<f32>(frame, 0x24) = m48;
                                    At<f32>(frame, 0x28) = m49;
                                    At<f32>(frame, 0x2C) = m50;
                                    At<u32>(frame, 0x30) = 0x0;
                                    At<u16>(frame, 0x34) = 0x0;
                                    At<u64>(frame, 0x18) = v39;
                                    At<u32>(frame, 0x20) = v40;
                                    if (!(v38 != 0)) {
                                        At<u8>(frame, 0x38) = 0x1;
                                    }
                                    u64 v41 = self->mUnk30;
                                    m62 = v41;
                                }
                                f32 v42 = At<f32>((void*)m62, 0x10);
                                u64 r7 = Fn_71002351C0(l2, (frame + 0x0), 0x0, v42);
                                u64 v43 = At<u64>(a2, 0x3A0);
                                u32 v44 = At<u32>(a2, 0x0);
                                m75 = (u64)v44;
                                m76 = v43;
                                m71 = r7;
                            }
                            m86 = m75;
                            m87 = m76;
                            m82 = m71;
                        }
                        u64 t16 = (u64)(m87 + (u64)(s64)(s32)(u32)m86 * (u64)(s64)(s32)0x38u);
                        if ((u8*)((u64)l2 + 0x38) != (u8*)t16) {
                            u64 nl1 = m82;
                            u64 nl2 = (u64)((u64)l2 + 0x38);
                            u64 nl3 = m86;
                            u64 nl4 = m87;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m93 = m82;
                            break;
                        }
                    }
                }
            } else {
                u64 t17 = (u64)(l4 + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0x38u);
                if ((u64)((u64)l2 + 0x38) != t17) {
                    l2 = (u64)((u64)l2 + 0x38);
                    continue;
                } else {
                    m93 = l1;
                    break;
                }
            }
        }
        m110 = m93;
    }
    return m110;
}
