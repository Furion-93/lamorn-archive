// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101791528[] __asm__("g_7101791528");
extern u8 G_71017916B0[] __asm__("g_71017916B0");
extern u8 G_7101791838[] __asm__("g_7101791838");
extern u8 G_7101791B48[] __asm__("g_7101791B48");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710036F814(void*, u64) __asm__("Fn_710036F814");
void Fn_710036FA08(void*) __asm__("Fn_710036FA08");
u64 Fn_710036FDEC(void*) __asm__("Fn_710036FDEC");
void Fn_Init36F6A0(void*) __asm__("_Z10Init36F6A0P9Obj36F6A0mmmmmmmffffffff");

struct Obj36F32C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x40];
    void* mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x18];
    void* mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x68];
    void* mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0xA4];
    u64 mUnk1E8;  // 0x1E8
};

void Fn_710036F32C(Obj36F32C* self) __asm__("Fn_710036F32C");

// 0x710036F32C
void Fn_710036F32C(Obj36F32C* self) {
    self->mUnk00 = G_7101791B48;
    Fn_710036FA08(self);
    u64 v0 = self->mUnk1E8;
    u64 m11;
    if (v0 != 0) {
        self->mUnk1E8 = 0x0;
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        u64 m5;
        if (t4 == 0) {
            m5 = v0;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 y1 = p1.y;
            m5 = y1;
        }
        m11 = m5;
    } else {
        m11 = v0;
    }
    Fn_710036F814((u8*)self + 0x1A0, m11);
    Fn_Init36F6A0((u8*)self + 0x150);
    u64 v7 = self->mUnk130;
    self->mUnk120 = G_7101791838;
    if (v7 != 0) {
        u32 v8 = At<u32>((void*)v7, 0x18);
        if ((s32)v8 >= (s32)0x1u) {
            u64 l0 = 0x0;
            for (;;) {
                u64 v9 = At<u64>((void*)v7, 0x20);
                u64 t5 = (u64)((u8*)v9) + (l0 << 3);
                u64 v10 = At<u64>((void*)t5, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x128);
                ((void (*)(u64))v12)(v10);
                u64 v13 = (u64)(s32)At<u32>((void*)v7, 0x18);
                if ((s64)(u64)((u64)l0 + 0x1) < (s64)v13) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnk130;
            if (v14 != 0) {
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 - 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = At<u64>((void*)v14, 0x20);
                Fn_71000FBF14(v15);
                Fn_71000FBF14(v14);
            }
        } else {
            for (;;) {
                u32 t10 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t11 = (u32)(t10 - 0x1u);
                u32 t12 = t10;
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t13 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v16 = At<u64>((void*)v7, 0x20);
            Fn_71000FBF14(v16);
            Fn_71000FBF14(v7);
        }
        self->mUnk130 = 0x0;
    }
    u64 v17 = self->mUnk138;
    if (v17 != 0) {
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((void (*)(u64))v19)(v17);
        u64 v20 = self->mUnk130;
        self->mUnk138 = 0x0;
        self->mUnk140 = 0x0;
        self->mUnk120 = G_7101788160;
        if (!(v20 == 0)) {
            for (;;) {
                u32 t14 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t15 = (u32)(t14 - 0x1u);
                u32 t16 = t14;
                u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t17 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v21 = At<u64>((void*)v20, 0x20);
            Fn_71000FBF14(v21);
            Fn_71000FBF14(v20);
            self->mUnk130 = 0x0;
        }
    } else {
        self->mUnk140 = 0x0;
        self->mUnk120 = G_7101788160;
    }
    for (;;) {
        u32 t18 = __atomic_load_n((u32*)(G_71018520BC + 0x4), __ATOMIC_ACQUIRE);
        u32 t19 = (u32)(t18 - 0x1u);
        u32 t20 = t18;
        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC + 0x4), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t21 != 0) {
            continue;
        } else {
            break;
        }
    }
    self->mUnkA0 = G_71017916B0;
    Fn_710036FDEC((u8*)self + 0xA0);
    self->mUnkA0 = G_7101788160;
    u64 v22 = self->mUnkB0;
    if (v22 != 0) {
        for (;;) {
            u32 t22 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
            u32 t23 = (u32)(t22 - 0x1u);
            u32 t24 = t22;
            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t25 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v23 = At<u64>((void*)v22, 0x20);
        Fn_71000FBF14(v23);
        Fn_71000FBF14(v22);
        self->mUnkB0 = 0x0;
    }
    for (;;) {
        u32 t26 = __atomic_load_n((u32*)(G_71018520BC + 0x4), __ATOMIC_ACQUIRE);
        u32 t27 = (u32)(t26 - 0x1u);
        u32 t28 = t26;
        u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC + 0x4), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t29 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v24 = self->mUnk68;
    self->mUnk58 = G_7101791528;
    if (v24 != 0) {
        u32 v25 = At<u32>((void*)v24, 0x18);
        if ((s32)v25 >= (s32)0x1u) {
            u64 l2 = 0x0;
            for (;;) {
                u64 v26 = At<u64>((void*)v24, 0x20);
                u64 t30 = (u64)((u8*)v26) + (l2 << 3);
                u64 v27 = At<u64>((void*)t30, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x128);
                ((u64 (*)(u64))v29)(v27);
                u64 v30 = (u64)(s32)At<u32>((void*)v24, 0x18);
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v30) {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v31 = self->mUnk68;
            if (v31 != 0) {
                for (;;) {
                    u32 t31 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                    u32 t32 = (u32)(t31 - 0x1u);
                    u32 t33 = t31;
                    u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t34 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v32 = At<u64>((void*)v31, 0x20);
                Fn_71000FBF14(v32);
                Fn_71000FBF14(v31);
            }
        } else {
            for (;;) {
                u32 t35 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t36 = (u32)(t35 - 0x1u);
                u32 t37 = t35;
                u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t38 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v33 = At<u64>((void*)v24, 0x20);
            Fn_71000FBF14(v33);
            Fn_71000FBF14(v24);
        }
        self->mUnk68 = 0x0;
    }
    u64 v34 = self->mUnk70;
    if (v34 != 0) {
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x8);
        ((void (*)(u64))v36)(v34);
    }
    u64 v37 = self->mUnk78;
    self->mUnk70 = 0x0;
    if (v37 != 0) {
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x8);
        ((void (*)(u64))v39)(v37);
    }
    u64 v40 = self->mUnk80;
    self->mUnk78 = 0x0;
    if (v40 != 0) {
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x8);
        ((u64 (*)(u64))v42)(v40);
    }
    u64 v43 = self->mUnk68;
    self->mUnk80 = 0x0;
    self->mUnk58 = G_7101788160;
    if (v43 != 0) {
        for (;;) {
            u32 t39 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
            u32 t40 = (u32)(t39 - 0x1u);
            u32 t41 = t39;
            u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t42 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v44 = At<u64>((void*)v43, 0x20);
        Fn_71000FBF14(v44);
        Fn_71000FBF14(v43);
        self->mUnk68 = 0x0;
    }
    for (;;) {
        u32 t43 = __atomic_load_n((u32*)(G_71018520BC + 0x4), __ATOMIC_ACQUIRE);
        u32 t44 = (u32)(t43 - 0x1u);
        u32 t45 = t43;
        u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC + 0x4), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t46 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v45 = self->mUnk10;
    self->mUnk00 = G_7101788160;
    if (v45 != 0) {
        for (;;) {
            u32 t47 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
            u32 t48 = (u32)(t47 - 0x1u);
            u32 t49 = t47;
            u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t50 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v46 = At<u64>((void*)v45, 0x20);
        Fn_71000FBF14(v46);
        Fn_71000FBF14(v45);
        self->mUnk10 = 0x0;
    }
    for (;;) {
        u32 t51 = __atomic_load_n((u32*)(G_71018520BC + 0x4), __ATOMIC_ACQUIRE);
        u32 t52 = (u32)(t51 - 0x1u);
        u32 t53 = t51;
        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC + 0x4), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t54 != 0) {
            continue;
        } else {
            break;
        }
    }
}
