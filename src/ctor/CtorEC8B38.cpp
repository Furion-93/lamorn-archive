// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE734[] __asm__("g_71013BE734");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710071E240(void*, u32) __asm__("Fn_710071E240");
u64 Fn_71008FA35C(void*, u32) __asm__("Fn_71008FA35C");
u64 Fn_7100A9FCAC(void*, u32) __asm__("Fn_7100A9FCAC");
u64 Fn_7100EC8D6C(void*, u32) __asm__("Fn_7100EC8D6C");
u64 Fn_InitA9FDD4(void*, u32, u32, u32) __asm__("_Z10InitA9FDD4P9ObjA9FDD4mmm");
u64 Fn_State721058_Reset(void*, u32, s32) __asm__("_ZN11State7210585ResetEhi");

struct ObjEC8B38 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x40CC];
    u64 mUnk40D0;  // 0x40D0
    u64 mUnk40D8;  // 0x40D8
};

void Fn_7100EC8B38(ObjEC8B38* self, f32 f0) __asm__("Fn_7100EC8B38");

// 0x7100EC8B38
void Fn_7100EC8B38(ObjEC8B38* self, f32 f0) {
    u64 t0 = (u64)((u64)(u64)self + 0x40F8ull);
    u32 v0 = self->mUnk00;
    f32 v1 = At<f32>((void*)t0, 0x0);
    u32 t1 = (u32)(v0 - 0xBu);
    f32 t2 = v1 + f0;
    At<f32>((void*)t0, 0x0) = t2;
    if ((t1 >= 0x4u) ? v0 != 0x9u : 0) {
        u32 t3 = (u32)(v0 - 0x9u);
        if (t3 > 0x5u) {
            return;
        } else {
            u64 v2 = self->mUnk40D0;
            if (v2 == 0) {
                return;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x18);
                u32 r0 = ((u32 (*)(u64, f32, f32))v4)(v2, t2, v1);
                u32 t4 = (u32)(0x0u | ~ r0);
                if (((t4 >> 0) & 1) != 0) {
                    return;
                } else {
                    u64 v5 = self->mUnk40D0;
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x30);
                    u32 r1 = ((u32 (*)(u64))v7)(v5);
                    u64 v8 = (u64)Got_7101822E08;
                    for (;;) {
                        u32 t5 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = (u32)(t5 + 0x1u);
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = self->mUnk40D0;
                    if (!(v9 == 0)) {
                        u64 v10 = self->mUnk40D8;
                        u32 m3;
                        for (;;) {
                            u32 t9 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t10 = (u32)(t9 - 0x1u);
                            u32 t11 = t9;
                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t12 != 0) {
                                continue;
                            } else {
                                m3 = t10;
                                break;
                            }
                        }
                        if ((s32)m3 <= (s32)0x0u) {
                            u64 v11 = self->mUnk40D8;
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            ((u64 (*)(u64))v13)(v11);
                        }
                        self->mUnk40D0 = 0x0;
                        self->mUnk40D8 = v8;
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 + 0x1u);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 m22;
                    for (;;) {
                        u32 t17 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t18 = (u32)(t17 - 0x1u);
                        u32 t19 = t17;
                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t20 != 0) {
                            continue;
                        } else {
                            m22 = t18;
                            break;
                        }
                    }
                    if ((s32)m22 <= (s32)0x0u) {
                        u64 v14 = At<u64>((void*)v8, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        ((u64 (*)(u64))v15)(v8);
                    }
                    u32 v16 = self->mUnk00;
                    At<u8>((void*)t0, 0x4) = 0x0;
                    u32 t21 = (u32)(v16 - 0x9u);
                    if (t21 > 0x5u) {
                        return;
                    } else {
                        switch (t21) {
                            case 0:
                            {
                                Fn_7100EC8D6C(self, (u64)r1);
                                return;
                            }
                            case 1:
                            {
                                Fn_710071E240(self, (u64)r1);
                                return;
                            }
                            case 2:
                            {
                                Fn_7100A9FCAC(self, (u64)r1);
                                return;
                            }
                            case 3:
                            {
                                u32 t22 = (u32)(r1 & 0xFFu);
                                u32 t23 = (u32)((t22 == 0x13u) ? 0x0u : r1);
                                Fn_InitA9FDD4(self, (u64)t23, 0x1, 0x6);
                                return;
                            }
                            case 4:
                            {
                                Fn_71008FA35C(self, (u64)r1);
                                return;
                            }
                            case 5:
                            {
                                u32 t24 = (u32)(r1 & 0xFFu);
                                if ((t24 == 0x13u) || (!(t24 != 0))) {
                                    self->mUnk00 = 0x2;
                                    return;
                                } else {
                                    Fn_State721058_Reset(self, (u64)r1, 0x8);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u32 v17 = (u32)At<u8>((void*)t0, 0x4);
        f32 v18 = At<f32>(G_71013BE734, 0);
        u32 t25 = (u32)(((!(t2 >= v18)) ? v17 != 0x0u : 0) ? 1 : 0);
        u64 v19 = self->mUnk40D0;
        if (v19 == 0) {
            return;
        } else {
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x18);
            u32 r10 = ((u32 (*)(u64, f32, f32))v21)(v19, t2, v18);
            u32 t26 = (u32)(t25 | ~ r10);
            if (((t26 >> 0) & 1) != 0) {
                return;
            } else {
                u64 v22 = self->mUnk40D0;
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x30);
                u32 r11 = ((u32 (*)(u64))v24)(v22);
                u64 v25 = (u64)Got_7101822E08;
                for (;;) {
                    u32 t27 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t28 = (u32)(t27 + 0x1u);
                    u32 t29 = t27;
                    u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t30 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v26 = self->mUnk40D0;
                if (!(v26 == 0)) {
                    u64 v27 = self->mUnk40D8;
                    u32 m32;
                    for (;;) {
                        u32 t31 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t32 = (u32)(t31 - 0x1u);
                        u32 t33 = t31;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            continue;
                        } else {
                            m32 = t32;
                            break;
                        }
                    }
                    if ((s32)m32 <= (s32)0x0u) {
                        u64 v28 = self->mUnk40D8;
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x8);
                        ((u64 (*)(u64))v30)(v28);
                    }
                    self->mUnk40D0 = 0x0;
                    self->mUnk40D8 = v25;
                    for (;;) {
                        u32 t35 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t36 = (u32)(t35 + 0x1u);
                        u32 t37 = t35;
                        u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t38 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 m51;
                for (;;) {
                    u32 t39 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t40 = (u32)(t39 - 0x1u);
                    u32 t41 = t39;
                    u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t42 != 0) {
                        continue;
                    } else {
                        m51 = t40;
                        break;
                    }
                }
                if ((s32)m51 <= (s32)0x0u) {
                    u64 v31 = At<u64>((void*)v25, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    ((u64 (*)(u64))v32)(v25);
                }
                u32 v33 = self->mUnk00;
                At<u8>((void*)t0, 0x4) = 0x0;
                u32 t43 = (u32)(v33 - 0x9u);
                if (t43 > 0x5u) {
                    return;
                } else {
                    switch (t43) {
                        case 0:
                        {
                            Fn_7100EC8D6C(self, (u64)r11);
                            return;
                        }
                        case 1:
                        {
                            Fn_710071E240(self, (u64)r11);
                            return;
                        }
                        case 2:
                        {
                            Fn_7100A9FCAC(self, (u64)r11);
                            return;
                        }
                        case 3:
                        {
                            u32 t44 = (u32)(r11 & 0xFFu);
                            u32 t45 = (u32)((t44 == 0x13u) ? 0x0u : r11);
                            Fn_InitA9FDD4(self, (u64)t45, 0x1, 0x6);
                            return;
                        }
                        case 4:
                        {
                            Fn_71008FA35C(self, (u64)r11);
                            return;
                        }
                        case 5:
                        {
                            u32 t46 = (u32)(r11 & 0xFFu);
                            if ((t46 == 0x13u) || (!(t46 != 0))) {
                                self->mUnk00 = 0x2;
                                return;
                            } else {
                                Fn_State721058_Reset(self, (u64)r11, 0x8);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}
