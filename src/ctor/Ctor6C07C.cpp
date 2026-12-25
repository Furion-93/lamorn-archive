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

extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
u64 Fn_710000F510(void*, u64, u64, u64, u64, u64, u32, u64) __asm__("Fn_710000F510");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct Obj6C07C {
    u8 mPad0[0x640];
    u64 mUnk640;  // 0x640
    u8 mPad648[0x8];
    u32 mUnk650;  // 0x650
    u8 mPad654[0x44];
    u64 mUnk698;  // 0x698
    u8 mPad6A0[0x8];
    u32 mUnk6A8;  // 0x6A8
    u8 mPad6AC[0x15C];
    u64 mUnk808;  // 0x808
    u32 mUnk810;  // 0x810
    u8 mPad814[0x4];
    u64 mUnk818;  // 0x818
    u32 mUnk820;  // 0x820
    u8 mPad824[0x18];
    u32 mUnk83C;  // 0x83C
};

u64 Fn_710006C07C(Obj6C07C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8) __asm__("Fn_710006C07C");

// 0x710006C07C
u64 Fn_710006C07C(Obj6C07C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8) {
    alignas(16) u8 frame[0x10];
    u8 t0 = __atomic_load_n((u8*)(G_710182EF8C + 0xC), __ATOMIC_ACQUIRE);
    u64 m23;
    u64 m19;
    u64 m20;
    u64 m21;
    u64 m22;
    if ((((u32)t0 >> 0) & 1) == 0) {
        Pair2 p0 = Fn___cxa_guard_acquire(G_710182EF8C + 0xC);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        if (!((u32)r0 == 0)) {  // cold
            At<u64>(G_710182EF8C, 0) = 0x2;  // cold
            At<u32>(G_710182EF8C, 0x8) = 0x0;  // cold
            Fn___cxa_guard_release((G_710182EF8C + 0xC), y0, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), (u64)(u32)a7);  // cold
        }
        m23 = (u64)(u32)a7;  // cold
        m19 = 0x0;  // cold
        m20 = 0x0;  // cold
        m21 = 0x0;  // cold
        m22 = 0x0;  // cold
    } else {
        m23 = a7;
        m19 = a3;
        m20 = a4;
        m21 = a5;
        m22 = a6;
    }
    u64 m56;
    u64 m61;
    if ((u64)((u64)self + 0x83C) == (u64)(u64)G_710182EF8C) {
        m56 = a1;
        m61 = m23;
    } else {
        u32 v0 = At<u32>(G_710182EF8C, 0);
        u64 m36;
        u64 m41;
        if (v0 == 0) {
            m36 = a1;
            m41 = m23;
        } else {
            u64 t1 = (u64)(s32)v0;
            At<u64>(frame, 0x8) = a1;
            u64 t2 = (u64)(t1 << 2);
            Fn_memcpy((u8*)self + 0x840, (G_710182EF8C + 0x4), t2, m19, m20, m21, m22, m23);
            u64 v1 = At<u64>(frame, 0x8);
            m36 = v1;
            m41 = (u64)(u32)m23;
        }
        self->mUnk83C = v0;
        m56 = m36;
        m61 = m41;
    }
    u32 v2 = At<u32>((void*)m56, 0x0);
    if (v2 == 0) {
        self->mUnk640 = 0x0;  // cold
        self->mUnk650 = 0x0;  // cold
        At<u64>(self, 0x648) = 0xFFFFFFFFFFFFFFFF;  // cold
        u32 v3 = At<u32>((void*)m56, 0x30);  // cold
        if (!(v3 != 0)) {  // cold
            goto tail0;  // cold
        }
        u32 v4 = At<u32>((void*)m56, 0x58);  // cold
        self->mUnk698 = 0x0;  // cold
        At<u32>(self, 0x6A0) = 0x0;  // cold
        self->mUnk6A8 = 0x0;  // cold
        At<u32>(self, 0x6A4) = v4;  // cold
        u64 v5 = (u64)(s32)At<u32>((void*)m56, 0x30);  // cold
        if (!((u32)v5 == 0)) {  // cold
            u64 t3 = (u64)(v5 << 4);  // cold
            u64 l0 = (u64)((u64)m56 + 0x40);  // cold
            u64 l1 = 0x0;  // cold
            u64 l2 = t3;  // cold
            for (;;) {  // cold
                u64 v6 = At<u64>((void*)l0, -0x8);  // cold
                u64 m64;  // cold
                if (v6 == 0) {  // cold
                    m64 = l1;  // cold
                } else {
                    u64 v7 = self->mUnk698;  // cold
                    u64 t4 = (u64)((u64)((u64)self + 0x6B0) + ((u64)(s32)(u32)l1 << 4));  // cold
                    u64 t5 = (u64)(v7 + v6);  // cold
                    u32 v8 = At<u32>(self, 0x6A0);  // cold
                    self->mUnk698 = t5;  // cold
                    u32 v9 = At<u32>((void*)v6, 0xA0);  // cold
                    u32 t6 = (u32)(v8 + v9);  // cold
                    At<u32>(self, 0x6A0) = t6;  // cold
                    u32 v10 = At<u32>((void*)l0, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v6, 0x90);  // cold
                    u64 v12 = At<u64>((void*)v6, 0x98);  // cold
                    u64 t7 = (u64)(v11 + (u64)v10);  // cold
                    u64 t8 = (u64)(v12 - (u64)v10);  // cold
                    At<u64>((void*)t4, 0x0) = t7;  // cold
                    At<u64>((void*)t4, 0x8) = t8;  // cold
                    u32 v13 = self->mUnk6A8;  // cold
                    u32 t9 = (u32)(v13 + 0x1u);  // cold
                    self->mUnk6A8 = t9;  // cold
                    m64 = (u64)t9;  // cold
                }
                u64 t10 = (u64)(l2 - 0x10ull);  // cold
                if (l2 != 0x10ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = m64;  // cold
                    u64 nl2 = t10;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        u32 v14 = At<u32>((void*)m56, 0x28);
        self->mUnk640 = 0x0;
        At<u32>(self, 0x648) = 0x0;
        self->mUnk650 = 0x0;
        At<u32>(self, 0x64C) = v14;
        u64 v15 = (u64)(s32)At<u32>((void*)m56, 0x0);
        if (!((u32)v15 == 0)) {
            u64 t11 = (u64)(v15 << 4);
            u64 l3 = (u64)((u64)m56 + 0x10);
            u64 l4 = 0x0;
            u64 l5 = t11;
            for (;;) {
                u64 v16 = At<u64>((void*)l3, -0x8);
                u64 m80;
                if (v16 == 0) {
                    m80 = l4;
                } else {
                    u64 v17 = self->mUnk640;
                    u64 t12 = (u64)((u64)((u64)self + 0x658) + ((u64)(s32)(u32)l4 << 4));
                    u64 t13 = (u64)(v17 + v16);
                    u32 v18 = At<u32>(self, 0x648);
                    self->mUnk640 = t13;
                    u32 v19 = At<u32>((void*)v16, 0xA0);
                    u32 t14 = (u32)(v18 + v19);
                    At<u32>(self, 0x648) = t14;
                    u32 v20 = At<u32>((void*)l3, 0x0);
                    u64 v21 = At<u64>((void*)v16, 0x90);
                    u64 v22 = At<u64>((void*)v16, 0x98);
                    u64 t15 = (u64)(v21 + (u64)v20);
                    u64 t16 = (u64)(v22 - (u64)v20);
                    At<u64>((void*)t12, 0x0) = t15;
                    At<u64>((void*)t12, 0x8) = t16;
                    u32 v23 = self->mUnk650;
                    u32 t17 = (u32)(v23 + 0x1u);
                    self->mUnk650 = t17;
                    m80 = (u64)t17;
                }
                u64 t18 = (u64)(l5 - 0x10ull);
                if (l5 != 0x10ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    u64 nl4 = m80;
                    u64 nl5 = t18;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v24 = At<u32>((void*)m56, 0x30);
        if (v24 == 0) {
            goto tail0;  // cold
        }
        u32 v25 = At<u32>((void*)m56, 0x58);
        self->mUnk698 = 0x0;
        At<u32>(self, 0x6A0) = 0x0;
        self->mUnk6A8 = 0x0;
        At<u32>(self, 0x6A4) = v25;
        u64 v26 = (u64)(s32)At<u32>((void*)m56, 0x30);
        if (!((u32)v26 == 0)) {
            u64 t19 = (u64)(v26 << 4);
            u64 l6 = (u64)((u64)m56 + 0x40);
            u64 l7 = 0x0;
            u64 l8 = t19;
            for (;;) {
                u64 v27 = At<u64>((void*)l6, -0x8);
                u64 m96;
                if (v27 == 0) {
                    m96 = l7;
                } else {
                    u64 v28 = self->mUnk698;
                    u64 t20 = (u64)((u64)((u64)self + 0x6B0) + ((u64)(s32)(u32)l7 << 4));
                    u64 t21 = (u64)(v28 + v27);
                    u32 v29 = At<u32>(self, 0x6A0);
                    self->mUnk698 = t21;
                    u32 v30 = At<u32>((void*)v27, 0xA0);
                    u32 t22 = (u32)(v29 + v30);
                    At<u32>(self, 0x6A0) = t22;
                    u32 v31 = At<u32>((void*)l6, 0x0);
                    u64 v32 = At<u64>((void*)v27, 0x90);
                    u64 v33 = At<u64>((void*)v27, 0x98);
                    u64 t23 = (u64)(v32 + (u64)v31);
                    u64 t24 = (u64)(v33 - (u64)v31);
                    At<u64>((void*)t20, 0x0) = t23;
                    At<u64>((void*)t20, 0x8) = t24;
                    u32 v34 = self->mUnk6A8;
                    u32 t25 = (u32)(v34 + 0x1u);
                    self->mUnk6A8 = t25;
                    m96 = (u64)t25;
                }
                u64 t26 = (u64)(l8 - 0x10ull);
                if (l8 != 0x10ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    u64 nl7 = m96;
                    u64 nl8 = t26;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    goto tail1;
    tail0:;
    {
        self->mUnk698 = 0x0;
        self->mUnk6A8 = 0x0;
        At<u64>(self, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
    }
    tail1:;
    u64 v35 = At<u64>(a2, 0x0);
    u32 v36 = At<u32>(a2, 0x8);
    u32 v37 = At<u32>(a2, 0xC);
    u64 v38 = At<u64>((void*)v35, 0x90);
    u32 v39 = At<u32>((void*)v35, 0xA0);
    self->mUnk808 = v35;
    self->mUnk820 = v37;
    u64 t27 = (u64)(v38 + (u64)v36);
    self->mUnk810 = v39;
    self->mUnk818 = t27;
    return Fn_710000F510(self, (u64)(u32)a3, (u64)(u32)a4, (u64)(u32)a5, (u64)(u32)a6, (u64)(u32)m61, (u64)(u32)(u32)(u64)a8, m61);
}
