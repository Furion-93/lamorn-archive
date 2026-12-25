// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));

struct Obj425810 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void* Fn_7100425810(Obj425810* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100425810");

// 0x7100425810
void* Fn_7100425810(Obj425810* self, u64 a1, u8* a2, u8* a3) {
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = At<f32>(G_71013BE6E8, 0);
    f32 t0 = v0 * v1;
    u32 m1;
    if (t0 == 0.0f) {
        m1 = 0x1;  // cold
    } else {
        u32 m0;
        if (!(t0 >= 0.0f)) {
            u32 t1 = (u32)(__builtin_floorf(t0) != __builtin_floorf(t0) ? 0 : __builtin_floorf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t0));  // warm 1
            m0 = t1;  // warm 1
        } else {
            u32 t2 = (u32)(__builtin_ceilf(t0) != __builtin_ceilf(t0) ? 0 : __builtin_ceilf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t0));
            m0 = t2;
        }
        m1 = m0;
    }
    f32 v2 = At<f32>(a3, 0x4);
    f32 t3 = v2 * v1;
    u32 m3;
    if (t3 == 0.0f) {
        m3 = 0x1;  // warm 2
    } else {
        u32 m2;
        if (!(t3 >= 0.0f)) {
            u32 t4 = (u32)(__builtin_floorf(t3) != __builtin_floorf(t3) ? 0 : __builtin_floorf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t3));  // warm 3
            m2 = t4;  // warm 3
        } else {
            u32 t5 = (u32)(__builtin_ceilf(t3) != __builtin_ceilf(t3) ? 0 : __builtin_ceilf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t3));
            m2 = t5;
        }
        m3 = m2;
    }
    f32 v3 = At<f32>(a3, 0x8);
    f32 t6 = v3 * v1;
    u32 m5;
    if (t6 == 0.0f) {
        m5 = 0x1;  // warm 4
    } else {
        u32 m4;
        if (!(t6 >= 0.0f)) {
            u32 t7 = (u32)(__builtin_floorf(t6) != __builtin_floorf(t6) ? 0 : __builtin_floorf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t6));  // warm 5
            m4 = t7;  // warm 5
        } else {
            u32 t8 = (u32)(__builtin_ceilf(t6) != __builtin_ceilf(t6) ? 0 : __builtin_ceilf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t6));
            m4 = t8;
        }
        m5 = m4;
    }
    f32 v4 = At<f32>(a3, 0xC);
    f32 t9 = v4 * v1;
    u32 m7;
    if (t9 == 0.0f) {
        m7 = 0x1;  // warm 6
    } else {
        u32 m6;
        if (!(t9 >= 0.0f)) {
            u32 t10 = (u32)(__builtin_floorf(t9) != __builtin_floorf(t9) ? 0 : __builtin_floorf(t9) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t9) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t9));  // warm 7
            m6 = t10;  // warm 7
        } else {
            u32 t11 = (u32)(__builtin_ceilf(t9) != __builtin_ceilf(t9) ? 0 : __builtin_ceilf(t9) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t9) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t9));
            m6 = t11;
        }
        m7 = m6;
    }
    f32 v5 = At<f32>(a3, 0x10);
    f32 t12 = v5 * v1;
    u32 m9;
    if (t12 == 0.0f) {
        m9 = 0x1;  // warm 8
    } else {
        u32 m8;
        if (!(t12 >= 0.0f)) {
            u32 t13 = (u32)(__builtin_floorf(t12) != __builtin_floorf(t12) ? 0 : __builtin_floorf(t12) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t12) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t12));  // warm 9
            m8 = t13;  // warm 9
        } else {
            u32 t14 = (u32)(__builtin_ceilf(t12) != __builtin_ceilf(t12) ? 0 : __builtin_ceilf(t12) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t12) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t12));
            m8 = t14;
        }
        m9 = m8;
    }
    f32 v6 = At<f32>(a3, 0x14);
    f32 t15 = v6 * v1;
    u32 m11;
    if (t15 == 0.0f) {
        m11 = 0x1;  // warm 10
    } else {
        u32 m10;
        if (!(t15 >= 0.0f)) {
            u32 t16 = (u32)(__builtin_floorf(t15) != __builtin_floorf(t15) ? 0 : __builtin_floorf(t15) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t15) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t15));  // warm 11
            m10 = t16;  // warm 11
        } else {
            u32 t17 = (u32)(__builtin_ceilf(t15) != __builtin_ceilf(t15) ? 0 : __builtin_ceilf(t15) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t15) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t15));
            m10 = t17;
        }
        m11 = m10;
    }
    void* m36;
    if ((s32)m1 > (s32)m7) {
        m36 = self;
    } else {
        void* m28;
        if ((s32)m3 > (s32)m9) {
            m28 = self;
        } else {
            void* m20;
            if ((s32)m5 > (s32)m11) {
                m20 = self;
            } else {
                u64 l0 = (u64)m1;
                for (;;) {
                cont0:;
                    u32 t18 = (u32)((u32)l0 * 0x1000193u);
                    u64 l1 = (u64)m3;
                    for (;;) {
                    cont1:;
                        u32 t19 = (u32)((u32)l1 + t18);
                        u32 t20 = (u32)(t19 * 0x1000193u);
                        u64 l2 = (u64)m5;
                        for (;;) {
                        cont2:;
                            u64 v7 = (u64)(s32)self->mUnk38;
                            u32 t21 = (u32)((u32)l2 + t20);
                            u64 t22 = (u64)((u64)((u64)v7 - 0x1) == 0 ? 0 : (u64)t21 / (u64)((u64)v7 - 0x1));
                            u64 t23 = (u64)((u64)t21 - t22 * (u64)((u64)v7 - 0x1));
                            u64 v8 = self->mUnk40;
                            u64 t24 = (u64)&((u64*)(v8))[t23];
                            u64 v9 = At<u64>((void*)t24, 0x0);
                            u64 v10 = At<u64>((void*)t24, 0x8);
                            if (v10 == v9) {
                                u32 t25 = (u32)((u32)l2 + 0x1u);
                                if ((u32)l2 != m11) {
                                    l2 = (u64)t25;
                                    continue;
                                } else {
                                    u32 t26 = (u32)((u32)l1 + 0x1u);
                                    if ((u32)l1 != m9) {
                                        l1 = (u64)t26;
                                        goto cont1;
                                    } else {
                                        u32 t27 = (u32)((u32)l0 + 0x1u);
                                        if ((u32)l0 != m7) {
                                            l0 = (u64)t27;
                                            goto cont0;
                                        } else {
                                            goto brk0;
                                        }
                                    }
                                }
                            } else {
                                u64 l3 = v9;
                                for (;;) {
                                    u32 v11 = At<u32>((void*)l3, 0x10);
                                    if ((u32)l0 != v11) {
                                        u64 v12 = At<u64>((void*)l3, 0x8);
                                        if (v12 != v10) {
                                            l3 = v12;
                                            continue;
                                        } else {
                                            u32 t28 = (u32)((u32)l2 + 0x1u);
                                            if ((u32)l2 != m11) {
                                                l2 = (u64)t28;
                                                goto cont2;
                                            } else {
                                                u32 t29 = (u32)((u32)l1 + 0x1u);
                                                if ((u32)l1 != m9) {
                                                    l1 = (u64)t29;
                                                    goto cont1;
                                                } else {
                                                    u32 t30 = (u32)((u32)l0 + 0x1u);
                                                    if ((u32)l0 != m7) {
                                                        l0 = (u64)t30;
                                                        goto cont0;
                                                    } else {
                                                        goto brk0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v13 = At<u32>((void*)l3, 0x14);
                                        if ((u32)l1 != v13) {
                                            u64 v14 = At<u64>((void*)l3, 0x8);
                                            if (v14 != v10) {
                                                l3 = v14;
                                                continue;
                                            } else {
                                                u32 t31 = (u32)((u32)l2 + 0x1u);
                                                if ((u32)l2 != m11) {
                                                    l2 = (u64)t31;
                                                    goto cont2;
                                                } else {
                                                    u32 t32 = (u32)((u32)l1 + 0x1u);
                                                    if ((u32)l1 != m9) {
                                                        l1 = (u64)t32;
                                                        goto cont1;
                                                    } else {
                                                        u32 t33 = (u32)((u32)l0 + 0x1u);
                                                        if ((u32)l0 != m7) {
                                                            l0 = (u64)t33;
                                                            goto cont0;
                                                        } else {
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u32 v15 = At<u32>((void*)l3, 0x18);
                                            if ((u32)l2 == v15) {
                                                u64 v16 = self->mUnk18;
                                                if (l3 != v16) {
                                                    u32 v17 = (u32)At<u16>((void*)l3, 0x28);
                                                    if (v17 == 0xFFFFu) {
                                                        u32 t34 = (u32)((u32)l2 + 0x1u);
                                                        if ((u32)l2 != m11) {
                                                            l2 = (u64)t34;
                                                            goto cont2;
                                                        } else {
                                                            u32 t35 = (u32)((u32)l1 + 0x1u);
                                                            if ((u32)l1 != m9) {
                                                                l1 = (u64)t35;
                                                                goto cont1;
                                                            } else {
                                                                u32 t36 = (u32)((u32)l0 + 0x1u);
                                                                if ((u32)l0 != m7) {
                                                                    l0 = (u64)t36;
                                                                    goto cont0;
                                                                } else {
                                                                    goto brk0;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u32 v18 = At<u32>(a2, 0x0);
                                                        u64 l4 = (u64)v17;
                                                        u64 l5 = (u64)v18;
                                                        for (;;) {
                                                            if ((s32)(u32)l5 > (s32)0x63u) {
                                                                goto brk0;
                                                            } else {
                                                                u64 t37 = (u64)&((u16*)(a2 + 0x4))[(u64)(s32)(u32)l5];
                                                                At<u16>((void*)t37, 0x0) = (u16)(u32)l4;
                                                                u32 v19 = At<u32>(a2, 0x0);
                                                                u32 t38 = (u32)(v19 + 0x1u);
                                                                At<u32>(a2, 0x0) = t38;
                                                                u64 v20 = At<u64>((void*)l3, 0x30);
                                                                u64 v21 = At<u64>((void*)v20, 0x8);
                                                                u64 t39 = (u64)&((u16*)(v21))[(u64)(u32)(u32)l4];
                                                                u32 v22 = (u32)At<u16>((void*)t39, 0x0);
                                                                if (v22 != 0xFFFFu) {
                                                                    u64 nl4 = (u64)v22;
                                                                    u64 nl5 = (u64)t38;
                                                                    l4 = nl4;
                                                                    l5 = nl5;
                                                                    continue;
                                                                } else {
                                                                    u32 t40 = (u32)((u32)l2 + 0x1u);
                                                                    if ((u32)l2 != m11) {
                                                                        l2 = (u64)t40;
                                                                        goto cont2;
                                                                    } else {
                                                                        u32 t41 = (u32)((u32)l1 + 0x1u);
                                                                        if ((u32)l1 != m9) {
                                                                            l1 = (u64)t41;
                                                                            goto cont1;
                                                                        } else {
                                                                            u32 t42 = (u32)((u32)l0 + 0x1u);
                                                                            if ((u32)l0 != m7) {
                                                                                l0 = (u64)t42;
                                                                                goto cont0;
                                                                            } else {
                                                                                goto brk0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    u32 t43 = (u32)((u32)l2 + 0x1u);
                                                    if ((u32)l2 != m11) {
                                                        l2 = (u64)t43;
                                                        goto cont2;
                                                    } else {
                                                        u32 t44 = (u32)((u32)l1 + 0x1u);
                                                        if ((u32)l1 != m9) {
                                                            l1 = (u64)t44;
                                                            goto cont1;
                                                        } else {
                                                            u32 t45 = (u32)((u32)l0 + 0x1u);
                                                            if ((u32)l0 != m7) {
                                                                l0 = (u64)t45;
                                                                goto cont0;
                                                            } else {
                                                                goto brk0;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v23 = At<u64>((void*)l3, 0x8);
                                                if (v23 != v10) {
                                                    l3 = v23;
                                                    continue;
                                                } else {
                                                    u32 t46 = (u32)((u32)l2 + 0x1u);
                                                    if ((u32)l2 != m11) {
                                                        l2 = (u64)t46;
                                                        goto cont2;
                                                    } else {
                                                        u32 t47 = (u32)((u32)l1 + 0x1u);
                                                        if ((u32)l1 != m9) {
                                                            l1 = (u64)t47;
                                                            goto cont1;
                                                        } else {
                                                            u32 t48 = (u32)((u32)l0 + 0x1u);
                                                            if ((u32)l0 != m7) {
                                                                l0 = (u64)t48;
                                                                goto cont0;
                                                            } else {
                                                                goto brk0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                brk0:;
                m20 = self;
            }
            m28 = m20;
        }
        m36 = m28;
    }
    return m36;
}
