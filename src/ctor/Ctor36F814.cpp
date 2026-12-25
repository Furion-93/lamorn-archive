// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017919C0[] __asm__("g_71017919C0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct Obj36F814 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Fn_710036F814(Obj36F814* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710036F814");

// 0x710036F814
u64 Fn_710036F814(Obj36F814* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    self->mUnk00 = G_71017919C0;
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x18);
        if ((s32)v1 >= (s32)0x1u) {
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = 0x0;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v2 = At<u64>((void*)v0, 0x20);
                u64 t0 = (u64)((u8*)v2) + (l11 << 3);
                u64 v3 = At<u64>((void*)t0, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x128);
                Floats4f r0 = ((Floats4f (*)(u64))v5)(v3);
                u64 v6 = (u64)(s32)At<u32>((void*)v0, 0x18);
                if ((s64)(u64)(u64)((u8*)l11 + 0x1) < (s64)v6) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    f32 nl3 = r0.f3;
                    u64 nl8 = 0x0;
                    u64 nl9 = 0x0;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk10;
            if (v7 != 0) {
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 - 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = At<u64>((void*)v7, 0x20);
                Fn_71000FBF14(v8);
                Fn_71000FBF14(v7);
            }
        } else {
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 - 0x1u);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v9 = At<u64>((void*)v0, 0x20);
            Fn_71000FBF14(v9);
            Fn_71000FBF14(v0);
        }
        self->mUnk10 = 0x0;
    }
    u64 v10 = self->mUnk18;
    if (v10 != 0) {
        self->mUnk18 = 0x0;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    u64 v13 = self->mUnk20;
    if (v13 != 0) {
        self->mUnk20 = 0x0;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64))v15)(v13);
    }
    u64 v16 = self->mUnk28;
    if (!(v16 == 0)) {
        self->mUnk28 = 0x0;
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x8);
        ((void (*)(u64))v18)(v16);
    }
    u64 v19 = self->mUnk30;
    u64 m60;
    if (v19 != 0) {
        self->mUnk30 = 0x0;
        u64 v20 = G_710182C358;
        u64 v21 = G_710182C348;
        u64 t9 = (u64)(v19 - v21);
        u64 t10 = (u64)(t9 >> 17);
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
        u64 t12 = (u64)((u8*)v20) + t11;
        u64 v22 = At<u64>((void*)t12, 0x0);
        u64 v23 = G_710182C368;
        u64 t13 = (u64)((v22 == 0x0ull) ? v23 : v22);
        u64 m54;
        if (t13 == 0) {
            m54 = v19;
        } else {
            u64 v24 = At<u64>((void*)t13, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x30);
            Pair2 p8 = ((Pair2 (*)(u64, u64))v25)(t13, v19);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            m54 = y8;
        }
        m60 = m54;
    } else {
        m60 = v19;
    }
    u64 v26 = self->mUnk28;
    u64 m66;
    if (v26 == 0) {
        m66 = m60;
    } else {
        self->mUnk28 = 0x0;
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x8);
        Pair2 p9 = ((Pair2 (*)(u64, u64))v28)(v26, m60);
        u64 r9 = p9.x;
        u64 y9 = p9.y;
        m66 = y9;
    }
    u64 v29 = self->mUnk20;
    u64 m72;
    if (v29 != 0) {
        self->mUnk20 = 0x0;
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x8);
        Pair2 p10 = ((Pair2 (*)(u64, u64))v31)(v29, m66);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m72 = y10;
    } else {
        m72 = m66;
    }
    u64 v32 = self->mUnk18;
    u64 m78;
    u64 m77;
    if (v32 != 0) {
        self->mUnk18 = 0x0;
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x8);
        Pair2 p11 = ((Pair2 (*)(u64, u64))v34)(v32, m72);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        m78 = y11;
        m77 = r11;
    } else {
        m78 = m72;
        m77 = v32;
    }
    u64 v35 = self->mUnk10;
    self->mUnk00 = G_7101788160;
    u64 m85;
    if (v35 != 0) {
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
        u64 v36 = At<u64>((void*)v35, 0x20);
        Fn_71000FBF14(v36);
        u64 r13 = Fn_71000FBF14(v35);
        self->mUnk10 = 0x0;
        m85 = r13;
    } else {
        m85 = m77;
    }
    for (;;) {
        u32 t18 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
        u32 t19 = (u32)(t18 - 0x1u);
        u32 t20 = t18;
        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t21 != 0) {
            continue;
        } else {
            break;
        }
    }
    return m85;
}
