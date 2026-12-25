// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019EF284 __asm__("g_71019EF284");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_71007A6D44(u64, u64, u64) __asm__("Fn_71007A6D44");
void Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7A6B98 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
};

void Fn_71007A6B98(Obj7A6B98* self, u64 a1) __asm__("Fn_71007A6B98");

// 0x71007A6B98
void Fn_71007A6B98(Obj7A6B98* self, u64 a1) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    At<u32>(frame, 0x48) = v1;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u8>(frame, 0x7C) = 0x1;
    Fn_memcpy((frame + 0x4C), v2, 0x30);
    u32 v3 = G_71019EF284;
    Pair2 p1 = Fn_71005C4944(self, (u64)v3, 0x96BCD2CF);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(frame, 0x38) = r1;
    At<u64>(frame, 0x40) = y1;
    Pair2 p2 = Fn_FindEntry50B01C((frame + 0x38));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(frame, 0x28) = r2;
    At<u64>(frame, 0x30) = y2;
    Pair2 p3 = Fn_71005C4954((frame + 0x38));
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    At<u64>(frame, 0x18) = r3;
    At<u64>(frame, 0x20) = y3;
    u64 r4 = Fn_71005C4970((frame + 0x28), (frame + 0x18));
    u64 m62;
    if ((((u32)r4 >> 0) & 1) != 0) {
        u64 v4 = G_7101822E08;
        u64 m60;
        for (;;) {
            u64 v5 = At<u64>(frame, 0x30);
            u64 v6 = At<u64>((void*)v5, 0x20);
            u32 v7 = At<u32>((void*)v6, 0x8);
            if (!(v7 > 0x5u)) {
                u32 v8 = self->mUnkA0;
                u32 v9 = At<u32>((void*)v6, 0xC);
                switch (v7) {
                case 3:
                    {
                        if (!((s32)v8 < (s32)v9)) {
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = v4;
                            for (;;) {
                                u32 t0 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t1 = (u32)(t0 + 0x1u);
                                u32 t2 = t0;
                                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t3 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v5, (frame + 0x8), (frame + 0x48));
                            u64 v10 = At<u64>(frame, 0x10);
                            u32 m3;
                            for (;;) {
                                u32 t4 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t5 = (u32)(t4 - 0x1u);
                                u32 t6 = t4;
                                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t7 != 0) {
                                    continue;
                                } else {
                                    m3 = t5;
                                    break;
                                }
                            }
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v11 = At<u64>(frame, 0x10);
                                u64 v12 = At<u64>((void*)v11, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x8);
                                ((void (*)(u64))v13)(v11);
                            }
                        }
                    }
                    break;
                case 0:
                    {
                        if (v8 == v9) {
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = v4;
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 + 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v5, (frame + 0x8), (frame + 0x48));
                            u64 v14 = At<u64>(frame, 0x10);
                            u32 m13;
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 - 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    m13 = t13;
                                    break;
                                }
                            }
                            if ((s32)m13 <= (s32)0x0u) {
                                u64 v15 = At<u64>(frame, 0x10);
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x8);
                                ((void (*)(u64))v17)(v15);
                            }
                        }
                    }
                    break;
                case 2:
                    {
                        if ((s32)v8 > (s32)v9) {
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = v4;
                            for (;;) {
                                u32 t16 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t17 = (u32)(t16 + 0x1u);
                                u32 t18 = t16;
                                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t19 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v5, (frame + 0x8), (frame + 0x48));
                            u64 v18 = At<u64>(frame, 0x10);
                            u32 m23;
                            for (;;) {
                                u32 t20 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t21 = (u32)(t20 - 0x1u);
                                u32 t22 = t20;
                                u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t23 != 0) {
                                    continue;
                                } else {
                                    m23 = t21;
                                    break;
                                }
                            }
                            if ((s32)m23 <= (s32)0x0u) {
                                u64 v19 = At<u64>(frame, 0x10);
                                u64 v20 = At<u64>((void*)v19, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x8);
                                ((void (*)(u64))v21)(v19);
                            }
                        }
                    }
                    break;
                case 5:
                    {
                        if ((s32)v8 <= (s32)v9) {
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = v4;
                            for (;;) {
                                u32 t24 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t25 = (u32)(t24 + 0x1u);
                                u32 t26 = t24;
                                u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t27 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v5, (frame + 0x8), (frame + 0x48));
                            u64 v22 = At<u64>(frame, 0x10);
                            u32 m33;
                            for (;;) {
                                u32 t28 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t29 = (u32)(t28 - 0x1u);
                                u32 t30 = t28;
                                u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t31 != 0) {
                                    continue;
                                } else {
                                    m33 = t29;
                                    break;
                                }
                            }
                            if ((s32)m33 <= (s32)0x0u) {
                                u64 v23 = At<u64>(frame, 0x10);
                                u64 v24 = At<u64>((void*)v23, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x8);
                                ((void (*)(u64))v25)(v23);
                            }
                        }
                    }
                    break;
                case 1:
                    {
                        if (v8 != v9) {
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = v4;
                            for (;;) {
                                u32 t32 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t33 = (u32)(t32 + 0x1u);
                                u32 t34 = t32;
                                u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t35 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v5, (frame + 0x8), (frame + 0x48));
                            u64 v26 = At<u64>(frame, 0x10);
                            u32 m43;
                            for (;;) {
                                u32 t36 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t37 = (u32)(t36 - 0x1u);
                                u32 t38 = t36;
                                u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t39 != 0) {
                                    continue;
                                } else {
                                    m43 = t37;
                                    break;
                                }
                            }
                            if ((s32)m43 <= (s32)0x0u) {
                                u64 v27 = At<u64>(frame, 0x10);
                                u64 v28 = At<u64>((void*)v27, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x8);
                                ((void (*)(u64))v29)(v27);
                            }
                        }
                    }
                    break;
                case 4:
                    {
                        if ((s32)v8 < (s32)v9) {
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = v4;
                            for (;;) {
                                u32 t40 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t41 = (u32)(t40 + 0x1u);
                                u32 t42 = t40;
                                u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t43 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v5, (frame + 0x8), (frame + 0x48));
                            u64 v30 = At<u64>(frame, 0x10);
                            u32 m53;
                            for (;;) {
                                u32 t44 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t45 = (u32)(t44 - 0x1u);
                                u32 t46 = t44;
                                u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t47 != 0) {
                                    continue;
                                } else {
                                    m53 = t45;
                                    break;
                                }
                            }
                            if ((s32)m53 <= (s32)0x0u) {
                                u64 v31 = At<u64>(frame, 0x10);
                                u64 v32 = At<u64>((void*)v31, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x8);
                                ((void (*)(u64))v33)(v31);
                            }
                        }
                    }
                    break;
                }
            }
            Fn_FilteredIterator_Next((frame + 0x28), JUNK_X(1), JUNK_X(2));
            u64 r18 = Fn_71005C4970((frame + 0x28), (frame + 0x18));
            if ((((u32)r18 >> 0) & 1) == 0) {
                m60 = r18;
                break;
            } else {
                continue;
            }
        }
        m62 = m60;
    } else {
        m62 = r4;
    }
    u32 v34 = G_71019EF284;
    Fn_71007A6D44(m62, (u64)v34, a1);
}
