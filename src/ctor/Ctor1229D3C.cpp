// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1229D3C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Init1229D3C(Obj1229D3C* self, u8* a1);

// 0x7101229D3C
u64 Init1229D3C(Obj1229D3C* self, u8* a1) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m46;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk00;
        u64 v2 = self->mUnk08;
        u64 v3 = self->mUnk10;
        u64 t0 = (u64)((u64)(u64)((u8*)a1 + 0x4) + (v0 << 2));
        u64 t1 = (u64)(v1 + 0x1B84ull);
        u64 v4 = At<u64>((void*)v2, 0x0);
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 t2 = (u64)(v4 + 0x1B84ull);
        u64 t3 = (u64)(v5 + 0x1B84ull);
        u64 m41;
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)(u64)(u8*)a1 + 0x4;
        for (;;) {
            u32 v6 = At<u32>((void*)l1, 0x0);
            u32 v7 = At<u32>((void*)v1, 0x1B80);
            u64 m8;
            if (v7 == 0) {
                u64 t4 = (u64)&((f32*)(t1))[(u64)(s32)v7];
                u64 m1;
                if ((u8*)t1 == (u8*)t4) {
                    m1 = l0;
                } else {
                    u64 t5 = (u64)(t1 + 0x4ull);
                    u32 m0;
                    if ((u8*)t5 == (u8*)t4) {
                        m0 = v7;
                    } else {
                        u32 t6 = (u32)(v7 - 0x1u);
                        u64 t7 = (u64)&((f32*)(t1))[(u64)(s32)t6];
                        u32 v8 = At<u32>((void*)t7, 0x0);
                        At<u32>((void*)t1, 0x0) = v8;
                        u32 v9 = At<u32>((void*)v1, 0x1B80);
                        m0 = v9;
                    }
                    u32 t8 = (u32)(m0 - 0x1u);
                    At<u32>((void*)v1, 0x1B80) = t8;
                    m1 = t5;
                }
                m8 = m1;
            } else {
                u64 t9 = (u64)(s32)v7;
                u64 t10 = (u64)(t9 << 2);
                u64 m4;
                u64 l2 = l0;
                u64 l3 = t1;
                u64 l4 = t10;
                for (;;) {
                    u32 v10 = At<u32>((void*)l3, 0x0);
                    if (v10 == v6) {
                        u64 t11 = (u64)&((f32*)(t1))[(u64)(s32)v7];
                        if ((u8*)l3 == (u8*)t11) {
                            m4 = (u64)v10;
                            break;
                        } else {
                            u32 m3;
                            if ((u8*)((u8*)l3 + 0x4) == (u8*)t11) {
                                m3 = v7;
                            } else {
                                u32 t12 = (u32)(v7 - 0x1u);
                                u64 t13 = (u64)&((f32*)(t1))[(u64)(s32)t12];
                                u32 v11 = At<u32>((void*)t13, 0x0);
                                At<u32>((void*)l3, 0x0) = v11;
                                u32 v12 = At<u32>((void*)v1, 0x1B80);
                                m3 = v12;
                            }
                            u32 t14 = (u32)(m3 - 0x1u);
                            At<u32>((void*)v1, 0x1B80) = t14;
                            m4 = (u64)(u64)(u8*)l3 + 0x4;
                            break;
                        }
                    } else {
                        u64 t15 = (u64)(l4 - 0x4ull);
                        if (l4 != 0x4ull) {
                            u64 nl2 = (u64)v10;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = t15;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m4 = (u64)v10;
                            break;
                        }
                    }
                }
                m8 = m4;
            }
            u32 v13 = At<u32>((void*)v4, 0x1B80);
            u64 m20;
            if (v13 == 0) {
                u64 t16 = (u64)&((f32*)(t2))[(u64)(s32)v13];
                u64 m13;
                if ((u8*)t2 == (u8*)t16) {
                    m13 = m8;
                } else {
                    u64 t17 = (u64)(t2 + 0x4ull);
                    u32 m12;
                    if ((u8*)t17 == (u8*)t16) {
                        m12 = v13;
                    } else {
                        u32 t18 = (u32)(v13 - 0x1u);
                        u64 t19 = (u64)&((f32*)(t2))[(u64)(s32)t18];
                        u32 v14 = At<u32>((void*)t19, 0x0);
                        At<u32>((void*)t2, 0x0) = v14;
                        u32 v15 = At<u32>((void*)v4, 0x1B80);
                        m12 = v15;
                    }
                    u32 t20 = (u32)(m12 - 0x1u);
                    At<u32>((void*)v4, 0x1B80) = t20;
                    m13 = t17;
                }
                m20 = m13;
            } else {
                u64 t21 = (u64)(s32)v13;
                u64 t22 = (u64)(t21 << 2);
                u64 m16;
                u64 l5 = m8;
                u64 l6 = t2;
                u64 l7 = t22;
                for (;;) {
                    u32 v16 = At<u32>((void*)l6, 0x0);
                    if (v16 == v6) {
                        u64 t23 = (u64)&((f32*)(t2))[(u64)(s32)v13];
                        if ((u8*)l6 == (u8*)t23) {
                            m16 = (u64)v16;
                            break;
                        } else {
                            u32 m15;
                            if ((u8*)((u8*)l6 + 0x4) == (u8*)t23) {
                                m15 = v13;
                            } else {
                                u32 t24 = (u32)(v13 - 0x1u);
                                u64 t25 = (u64)&((f32*)(t2))[(u64)(s32)t24];
                                u32 v17 = At<u32>((void*)t25, 0x0);
                                At<u32>((void*)l6, 0x0) = v17;
                                u32 v18 = At<u32>((void*)v4, 0x1B80);
                                m15 = v18;
                            }
                            u32 t26 = (u32)(m15 - 0x1u);
                            At<u32>((void*)v4, 0x1B80) = t26;
                            m16 = (u64)(u64)(u8*)l6 + 0x4;
                            break;
                        }
                    } else {
                        u64 t27 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl5 = (u64)v16;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                            u64 nl7 = t27;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m16 = (u64)v16;
                            break;
                        }
                    }
                }
                m20 = m16;
            }
            u32 v19 = At<u32>((void*)v5, 0x1B80);
            u64 m36;
            if (v19 == 0) {
                u64 t28 = (u64)&((f32*)(t3))[(u64)(s32)v19];
                if (!((u8*)t3 == (u8*)t28)) {
                    u64 t29 = (u64)(t3 + 0x4ull);
                    u32 m25;
                    if ((u8*)t29 == (u8*)t28) {
                        m25 = v19;
                    } else {
                        u32 t30 = (u32)(v19 - 0x1u);
                        u64 t31 = (u64)&((f32*)(t3))[(u64)(s32)t30];
                        u32 v20 = At<u32>((void*)t31, 0x0);
                        At<u32>((void*)t3, 0x0) = v20;
                        u32 v21 = At<u32>((void*)v5, 0x1B80);
                        m25 = v21;
                    }
                    u32 t32 = (u32)(m25 - 0x1u);
                    At<u32>((void*)v5, 0x1B80) = t32;
                }
                m36 = m20;
            } else {
                u64 t33 = (u64)(s32)v19;
                u64 t34 = (u64)(t33 << 2);
                u32 m31;
                u64 l8 = m20;
                u64 l9 = t3;
                u64 l10 = t34;
                for (;;) {
                    u32 v22 = At<u32>((void*)l9, 0x0);
                    if (v22 == v6) {
                        u64 t35 = (u64)&((f32*)(t3))[(u64)(s32)v19];
                        if ((u8*)l9 == (u8*)t35) {
                            m31 = v22;
                            break;
                        } else {
                            u32 m30;
                            if ((u8*)((u8*)l9 + 0x4) == (u8*)t35) {
                                m30 = v19;
                            } else {
                                u32 t36 = (u32)(v19 - 0x1u);
                                u64 t37 = (u64)&((f32*)(t3))[(u64)(s32)t36];
                                u32 v23 = At<u32>((void*)t37, 0x0);
                                At<u32>((void*)l9, 0x0) = v23;
                                u32 v24 = At<u32>((void*)v5, 0x1B80);
                                m30 = v24;
                            }
                            u32 t38 = (u32)(m30 - 0x1u);
                            At<u32>((void*)v5, 0x1B80) = t38;
                            m31 = v22;
                            break;
                        }
                    } else {
                        u64 t39 = (u64)(l10 - 0x4ull);
                        if (l10 != 0x4ull) {
                            u64 nl8 = (u64)v22;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                            u64 nl10 = t39;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m31 = v22;
                            break;
                        }
                    }
                }
                m36 = (u64)m31;
            }
            if ((u8*)((u8*)l1 + 0x4) == (u8*)t0) {
                m41 = m36;
                break;
            } else {
                u64 nl0 = m36;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m46 = m41;
    } else {
        m46 = (u64)(u64)self;
    }
    return m46;
}
