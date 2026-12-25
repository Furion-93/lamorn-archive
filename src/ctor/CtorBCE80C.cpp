// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100154054(u64, void*) __asm__("Fn_7100154054");
u64 Fn_RandomRangeI(u64, u64, u64) __asm__("_Z12RandomRangeIPjii");

struct ObjBCE80C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
};

u64 InitBCE80C(ObjBCE80C* self, u64 a1, u8* a2);

// 0x7100BCE80C
u64 InitBCE80C(ObjBCE80C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a2, 0x0);
    u64 m132;
    if (v0 == 0) {
        m132 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 m125;
        if (v1 != 0x12E08029u) {
            u64 m42;
            if (v1 != 0x71A6CB3u) {
                m42 = (u64)(u64)self;
            } else {
                f32 v2 = At<f32>((void*)v0, 0x10);
                u32 v3 = (u32)At<u8>((void*)v0, 0x18);
                u64 v4 = self->mUnk00;
                f32 m0;
                if (v3 != 0) {
                    u32 t0 = (u32)(v2 != v2 ? 0 : v2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v2);
                    f32 v5 = At<f32>((void*)v0, 0x14);
                    u32 t1 = (u32)(v5 != v5 ? 0 : v5 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v5 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v5);
                    u64 r0 = Fn_RandomRangeI(v4, (u64)t0, (u64)t1);
                    f32 t2 = (f32)(s32)(u32)r0;
                    m0 = t2;
                } else {
                    u32 v6 = At<u32>((void*)v4, 0x0);
                    f32 v7 = At<f32>((void*)v0, 0x14);
                    u32 t3 = (u32)(0x3039u + v6 * 0x41C64E6Du);
                    f32 t4 = v7 - v2;
                    At<u32>((void*)v4, 0x0) = t3;
                    u32 t5 = (u32)(t3 & 0xFFFFFFFu);
                    f32 t6 = (f32)(u32)t5;
                    f32 t7 = t6 * 3.725290298461914e-09f;
                    f32 t8 = __builtin_elementwise_fma(t7, t4, v2);
                    m0 = t8;
                }
                u32 v8 = At<u32>((void*)v0, 0xC);
                u64 v9 = (u64)(s32)self->mUnk08;
                u64 v10 = self->mUnk10;
                u64 t9 = (u64)&((u64*)(v10))[v9];
                u64 m13;
                if ((s32)(u32)v9 < (s32)0x1u) {
                    m13 = v10;
                } else {
                    u64 t10 = (u64)(v9 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m11;
                    u64 l0 = t10;
                    u64 l1 = v10;
                    for (;;) {
                        u64 t11 = (u64)(l0 >> 1);
                        u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                        u64 t13 = (u64)(l0 + t12);
                        u64 t14 = (u64)&((u64*)(l1))[t11];
                        u32 v11 = At<u32>((void*)t14, 0x0);
                        u64 t15 = (u64)((v11 < v8) ? t13 : t11);
                        u64 t16 = (u64)((v11 < v8) ? (u64)(u64)((u8*)t14 + 0x8) : l1);
                        if ((s64)t15 > (s64)0x0ull) {
                            u64 nl0 = t15;
                            u64 nl1 = t16;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m11 = t16;
                            break;
                        }
                    }
                    m13 = m11;
                }
                u64 m36;
                if (m13 == t9) {
                    u32 v12 = (u32)self->mUnk28;
                    u64 m18;
                    if (v12 != 0) {
                        m18 = (u64)(u64)(u8*)self + 0x8;
                    } else {
                        At<u32>(frame, 0x8) = v8;
                        At<f32>(frame, 0xC) = m0;
                        u64 r1 = Fn_7100154054((u64)(u64)(u8*)self + 0x8, (frame + 0x8));
                        m18 = r1;
                    }
                    m36 = m18;
                } else {
                    u32 v13 = At<u32>((void*)m13, 0x0);
                    u64 m30;
                    if (v13 <= v8) {
                        At<f32>((void*)m13, 0x4) = m0;
                        m30 = (u64)(u64)(u8*)self + 0x8;
                    } else {
                        u32 v14 = (u32)self->mUnk28;
                        u64 m24;
                        if (v14 != 0) {
                            m24 = (u64)(u64)(u8*)self + 0x8;
                        } else {
                            At<u32>(frame, 0x8) = v8;
                            At<f32>(frame, 0xC) = m0;
                            u64 r2 = Fn_7100154054((u64)(u64)(u8*)self + 0x8, (frame + 0x8));
                            m24 = r2;
                        }
                        m30 = m24;
                    }
                    m36 = m30;
                }
                m42 = m36;
            }
            m125 = m42;
        } else {
            u32 v15 = At<u32>((void*)v0, 0x10);
            u64 v16 = (u64)(s32)self->mUnk08;
            u64 v17 = self->mUnk10;
            u64 t17 = (u64)&((u64*)(v17))[v16];
            u64 m52;
            u64 m51;
            if ((s32)(u32)v16 < (s32)0x1u) {
                m52 = v17;
                m51 = (u64)(u64)self;
            } else {
                u64 t18 = (u64)(v16 & 0x1FFFFFFFFFFFFFFFull);
                u64 m46;
                u64 m45;
                u64 l2 = (u64)(u64)self;
                u64 l3 = v17;
                u64 l4 = t18;
                for (;;) {
                    u64 t19 = (u64)(l4 >> 1);
                    u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                    u64 t21 = (u64)(l4 + t20);
                    u64 t22 = (u64)&((u64*)(l3))[t19];
                    u32 v18 = At<u32>((void*)t22, 0x0);
                    u64 t23 = (u64)((v18 < v15) ? t21 : t19);
                    u64 t24 = (u64)((v18 < v15) ? (u64)(u64)((u8*)t22 + 0x8) : l3);
                    if ((s64)t23 > (s64)0x0ull) {
                        u64 nl2 = t20;
                        u64 nl3 = t24;
                        u64 nl4 = t23;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m46 = t24;
                        m45 = t20;
                        break;
                    }
                }
                m52 = m46;
                m51 = m45;
            }
            u32 m56;
            f32 m55;
            if (m52 == t17) {
                m56 = 0x0;
                m55 = 0.0f;
            } else {
                u32 v19 = At<u32>((void*)m52, 0x0);
                u32 m54;
                f32 m53;
                if (v19 <= v15) {
                    f32 v20 = At<f32>((void*)m52, 0x4);
                    m54 = 0x1;
                    m53 = v20;
                } else {
                    m54 = 0x0;
                    m53 = 0.0f;
                }
                m56 = m54;
                m55 = m53;
            }
            u32 v21 = At<u32>((void*)v0, 0x14);
            u64 m64;
            if ((s32)(u32)v16 < (s32)0x1u) {
                m64 = v17;
            } else {
                u64 t25 = (u64)(v16 & 0x1FFFFFFFFFFFFFFFull);
                u64 m62;
                u64 l5 = t25;
                u64 l6 = v17;
                for (;;) {
                    u64 t26 = (u64)(l5 >> 1);
                    u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t28 = (u64)(l5 + t27);
                    u64 t29 = (u64)&((u64*)(l6))[t26];
                    u32 v22 = At<u32>((void*)t29, 0x0);
                    u64 t30 = (u64)((v22 < v21) ? t28 : t26);
                    u64 t31 = (u64)((v22 < v21) ? (u64)(u64)((u8*)t29 + 0x8) : l6);
                    if ((s64)t30 > (s64)0x0ull) {
                        u64 nl5 = t30;
                        u64 nl6 = t31;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m62 = t31;
                        break;
                    }
                }
                m64 = m62;
            }
            u64 m119;
            if (m64 == t17) {
                m119 = m51;
            } else {
                u32 v23 = At<u32>((void*)m64, 0x0);
                u64 m113;
                if (v23 <= v21) {
                    u64 m107;
                    if (m56 == 0) {
                        m107 = m51;
                    } else {
                        f32 v24 = At<f32>((void*)m64, 0x4);
                        At<void*>(frame, 0x0) = (u8*)self + 0x8;
                        u32 v25 = (u32)At<u8>((void*)v0, 0x18);
                        u64 v26 = self->mUnk00;
                        f32 m65;
                        u64 m69;
                        if (v25 != 0) {
                            u32 t32 = (u32)(m55 != m55 ? 0 : m55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m55);
                            u32 t33 = (u32)(v24 != v24 ? 0 : v24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v24);
                            u64 r3 = Fn_RandomRangeI(v26, (u64)t32, (u64)t33);
                            f32 t34 = (f32)(s32)(u32)r3;
                            m65 = t34;
                            m69 = r3;
                        } else {
                            u32 v27 = At<u32>((void*)v26, 0x0);
                            f32 t35 = v24 - m55;
                            u32 t36 = (u32)(0x3039u + v27 * 0x41C64E6Du);
                            At<u32>((void*)v26, 0x0) = t36;
                            u32 t37 = (u32)(t36 & 0xFFFFFFFu);
                            f32 t38 = (f32)(u32)t37;
                            f32 t39 = t38 * 3.725290298461914e-09f;
                            f32 t40 = __builtin_elementwise_fma(t39, t35, m55);
                            m65 = t40;
                            m69 = v26;
                        }
                        u64 v28 = self->mUnk10;
                        u64 v29 = (u64)(s32)self->mUnk08;
                        u64 t41 = (u64)&((u64*)(v28))[v29];
                        u32 v30 = At<u32>((void*)v0, 0xC);
                        u64 m78;
                        if ((s32)(u32)v29 < (s32)0x1u) {
                            m78 = v28;
                        } else {
                            u64 t42 = (u64)(v29 & 0x1FFFFFFFFFFFFFFFull);
                            u64 m76;
                            u64 l7 = t42;
                            u64 l8 = v28;
                            for (;;) {
                                u64 t43 = (u64)(l7 >> 1);
                                u64 t44 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                u64 t45 = (u64)(l7 + t44);
                                u64 t46 = (u64)&((u64*)(l8))[t43];
                                u32 v31 = At<u32>((void*)t46, 0x0);
                                u64 t47 = (u64)((v31 < v30) ? t45 : t43);
                                u64 t48 = (u64)((v31 < v30) ? (u64)(u64)((u8*)t46 + 0x8) : l8);
                                if ((s64)t47 > (s64)0x0ull) {
                                    u64 nl7 = t47;
                                    u64 nl8 = t48;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m76 = t48;
                                    break;
                                }
                            }
                            m78 = m76;
                        }
                        u64 m101;
                        if ((u8*)m78 == (u8*)t41) {
                            u32 v32 = (u32)self->mUnk28;
                            u64 v33 = At<u64>(frame, 0x0);
                            u64 m83;
                            if (v32 != 0) {
                                m83 = v33;
                            } else {
                                At<u32>(frame, 0x8) = v30;
                                At<f32>(frame, 0xC) = m65;
                                u64 r4 = Fn_7100154054(v33, (frame + 0x8));
                                m83 = r4;
                            }
                            m101 = m83;
                        } else {
                            u32 v34 = At<u32>((void*)m78, 0x0);
                            u64 m95;
                            if (v34 <= v30) {
                                At<f32>((void*)m78, 0x4) = m65;
                                m95 = m69;
                            } else {
                                u32 v35 = (u32)self->mUnk28;
                                u64 v36 = At<u64>(frame, 0x0);
                                u64 m89;
                                if (v35 != 0) {
                                    m89 = v36;
                                } else {
                                    At<u32>(frame, 0x8) = v30;
                                    At<f32>(frame, 0xC) = m65;
                                    u64 r5 = Fn_7100154054(v36, (frame + 0x8));
                                    m89 = r5;
                                }
                                m95 = m89;
                            }
                            m101 = m95;
                        }
                        m107 = m101;
                    }
                    m113 = m107;
                } else {
                    m113 = m51;
                }
                m119 = m113;
            }
            m125 = m119;
        }
        m132 = m125;
    }
    return m132;
}
