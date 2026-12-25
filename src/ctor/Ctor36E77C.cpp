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
extern u8 G_7101791218[] __asm__("g_7101791218");
extern u8 G_71017913A0[] __asm__("g_71017913A0");
extern u8 G_7101791CD0[] __asm__("g_7101791CD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
Pair2 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_710036EB3C(void*) __asm__("Fn_710036EB3C");
void Fn_710036EE2C(void*, u64) __asm__("Fn_710036EE2C");
void Fn_710036EFBC(void*) __asm__("Fn_710036EFBC");
void Fn_710036F32C(void*) __asm__("Fn_710036F32C");
void Fn_71003701DC(u64) __asm__("Fn_71003701DC");
void Fn_CountedBuffer36EA24_Clear(void*) __asm__("_ZN19CountedBuffer36EA245ClearEv");

struct Obj36E77C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x1E8];
    void* mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x8];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x8];
    u64 mUnk210;  // 0x210
    u8 mPad218[0x8];
    u64 mUnk220;  // 0x220
    u8 mPad228[0x30];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x38];
    void* mUnk2A0;  // 0x2A0
    u8 mPad2A8[0x8];
    u64 mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x228];
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
};

void Fn_710036E77C(Obj36E77C* self) __asm__("Fn_710036E77C");

// 0x710036E77C
void Fn_710036E77C(Obj36E77C* self) {
    u64 v0 = self->mUnk4E8;
    self->mUnk00 = G_7101791CD0;
    if (v0 != 0) {
        self->mUnk4E8 = 0x0;  // cold
        Fn_71003701DC(v0);  // cold
        u64 v1 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v2 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v0 - v2);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t3 = (u64)((u8*)v1) + t2;  // cold
        u64 v3 = At<u64>((void*)t3, 0x0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // cold
        if (!(t4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            ((void (*)(u64, u64))v6)(t4, v0);  // cold
        }
    }
    u64 v7 = self->mUnk4E0;
    if (v7 != 0) {
        self->mUnk4E0 = 0x0;  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
        ((void (*)(u64))v9)(v7);  // warm 1
    }
    Fn_710036F32C((u8*)self + 0x2E8);
    self->mUnk2A0 = G_71017913A0;
    Fn_CountedBuffer36EA24_Clear((u8*)self + 0x2A0);
    u64 v10 = self->mUnk2B0;
    self->mUnk2A0 = G_7101788160;
    if (v10 != 0) {
        __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v11 = At<u64>((void*)v10, 0x20);
        Fn_71000FBF14(v11);
        Fn_71000FBF14(v10);
        self->mUnk2B0 = 0x0;
    }
    __atomic_sub_fetch((u32*)(G_71018520BC + 0x4), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1F0 = G_7101791218;
    Fn_710036EFBC((u8*)self + 0x1F0);
    u64 v12 = self->mUnk260;
    u64 v13 = (u64)(s32)self->mUnk258;
    u64 m41;
    if ((u32)v13 != 0) {
        u64 t13 = (u64)(v13 + (v13 << 1));
        u64 t14 = (u64)(t13 << 3);
        u64 l0 = v12;
        u64 l1 = t14;
        for (;;) {
            Fn_7100019F00(l0);
            u64 t15 = (u64)(l1 - 0x18ull);
            if (l1 != 0x18ull) {
                u64 nl0 = (u64)((u64)l0 + 0x18);
                u64 nl1 = t15;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v14 = self->mUnk260;
        m41 = v14;
    } else {
        m41 = v12;
    }
    if (m41 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t16 = (u64)(m41 - v16);
        u64 t17 = (u64)(t16 >> 17);
        u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
        u64 t19 = (u64)((u8*)v15) + t18;
        u64 v17 = At<u64>((void*)t19, 0x0);
        u64 v18 = At<u64>(G_710182C368, 0);
        u64 t20 = (u64)((v17 == 0x0ull) ? v18 : v17);
        if (!(t20 == 0)) {
            u64 v19 = At<u64>((void*)t20, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            ((void (*)(u64, u64))v20)(t20, m41);
        }
    }
    u64 v21 = self->mUnk220;
    if (v21 != 0) {
        u64 v22 = At<u64>(G_710182C348, 0x10);
        u64 v23 = At<u64>(G_710182C348, 0);
        u64 t21 = (u64)(v21 - v23);
        u64 t22 = (u64)(t21 >> 17);
        u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
        u64 t24 = (u64)((u8*)v22) + t23;
        u64 v24 = At<u64>((void*)t24, 0x0);
        u64 v25 = At<u64>(G_710182C368, 0);
        u64 t25 = (u64)((v24 == 0x0ull) ? v25 : v24);
        if (!(t25 == 0)) {
            u64 v26 = At<u64>((void*)t25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x30);
            ((void (*)(u64, u64))v27)(t25, v21);
        }
    }
    u64 v28 = self->mUnk210;
    u64 m77;
    if (v28 != 0) {
        u64 v29 = At<u64>(G_710182C348, 0x10);
        u64 v30 = At<u64>(G_710182C348, 0);
        u64 t26 = (u64)(v28 - v30);
        u64 t27 = (u64)(t26 >> 17);
        u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
        u64 t29 = (u64)((u8*)v29) + t28;
        u64 v31 = At<u64>((void*)t29, 0x0);
        u64 v32 = At<u64>(G_710182C368, 0);
        u64 t30 = (u64)((v31 == 0x0ull) ? v32 : v31);
        u64 m71;
        if (t30 == 0) {
            m71 = v28;
        } else {
            u64 v33 = At<u64>((void*)t30, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x30);
            Pair2 p11 = ((Pair2 (*)(u64, u64))v34)(t30, v28);
            u64 y11 = p11.y;
            m71 = y11;
        }
        m77 = m71;
    } else {
        m77 = v28;
    }
    u64 v35 = self->mUnk200;
    self->mUnk1F0 = G_7101788160;
    u64 m85;
    if (v35 != 0) {
        __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v36 = At<u64>((void*)v35, 0x20);
        Fn_71000FBF14(v36);
        Pair2 p13 = Fn_71000FBF14(v35);
        u64 y13 = p13.y;
        self->mUnk200 = 0x0;
        m85 = y13;
    } else {
        m85 = m77;
    }
    __atomic_sub_fetch((u32*)(G_71018520BC + 0x4), 0x1u, __ATOMIC_ACQ_REL);
    Fn_710036EE2C((u8*)self + 0x100, m85);
    Fn_710036EB3C(self);
}
