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

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u32 G_7101827624 __asm__("g_7101827624");
Pair2 Fn_710017316C(void*) __asm__("Fn_710017316C");
u32 Fn_710053D968(u64, void*, void*, u64, void*, void*) __asm__("Fn_710053D968") NOCAPTURE;

struct Obj53D79C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_710053D79C(Obj53D79C* self, u8* a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_710053D79C");

// 0x710053D79C
u32 Fn_710053D79C(Obj53D79C* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m5;
    u64 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_710017316C(a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = At<u64>(a1, 0x6F02B8);
        m5 = y0;
        m6 = v1;
    } else {
        m5 = (u64)(u64)a1;
        m6 = v0;
    }
    u64 v2 = At<u64>(a4, 0x8);
    u64 v3 = At<u64>(a4, 0x10);
    At<u64>(loc8, 0x18) = v2;
    At<u64>(loc8, 0x20) = v3;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v4 = At<u64>(loc8, 0x18);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x20);
    u32 r1 = ((u32 (*)(u64, u64, u64, u64, void*))v6)(v4, m5, JUNK_X(2), JUNK_X(3), a4);
    u32 m19;
    if (r1 == 0) {
        m19 = 0xFFFFFFFF;
    } else {
        u64 v7 = At<u64>(a3, 0x0);
        u64 v8 = At<u64>(a3, 0x8);
        At<u64>(loc8, 0x0) = v7;
        At<u64>(loc8, 0x8) = v8;
        u32 v9 = At<u32>(a3, 0x10);
        u32 v10 = G_7101827624;
        u32 t4 = (u32)(v9 | v10);
        At<u32>(loc8, 0x10) = t4;
        u64 v11 = At<u64>((void*)v4, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x30);
        u64 r2 = ((u64 (*)(u64))v12)(v4);
        u64 v13 = (u64)(s32)At<u32>((void*)r2, 0x0);
        if (!((u32)v13 == 0)) {
            u64 v14 = At<u64>((void*)r2, 0x8);
            u64 t5 = (u64)(v13 + (v13 << 2));
            u32 v15 = G_71013CB294;
            u64 t6 = (u64)(t5 << 2);
            u32 m12;
            u32 m9;
            u32 m15;
            u32 m10;
            u64 l0 = (u64)v15;
            u64 l1 = 0xFFFFFFFF;
            u64 l2 = (u64)((u64)v14 + 0x10);
            u64 l3 = t6;
            u64 l4 = (u64)v15;
            u64 l5 = 0xFFFFFFFF;
            for (;;) {
                u32 v16 = At<u32>((void*)l2, -0xC);
                u32 v17 = At<u32>((void*)l2, -0x8);
                u32 v18 = At<u32>((void*)l2, -0x4);
                u32 t7 = (u32)(((u32)l4 == v16) ? (u32)l4 : 0x1344B4AAu);
                u32 t8 = (u32)(((u32)l0 == v17) ? (u32)l0 : 0x1344B4AAu);
                u64 t9 = (u64)(l3 - 0x14ull);
                u32 t10 = (u32)(v18 & (u32)l5);
                u32 v19 = At<u32>((void*)l2, 0x0);
                u32 t11 = (u32)(v19 & (u32)l1);
                if (l3 != 0x14ull) {
                    u64 nl0 = (u64)t8;
                    u64 nl1 = (u64)t11;
                    u64 nl2 = (u64)((u64)l2 + 0x14);
                    u64 nl3 = t9;
                    u64 nl4 = (u64)t7;
                    u64 nl5 = (u64)t10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m12 = t7;
                    m9 = t8;
                    m15 = t10;
                    m10 = t11;
                    break;
                }
            }
            u32 v20 = At<u32>(loc8, 0x4);
            if (v20 == 0x1344B4AAu) {
                At<u32>(loc8, 0x4) = m12;
            }
            u32 v21 = At<u32>(loc8, 0x8);
            if (v21 == 0x1344B4AAu) {
                At<u32>(loc8, 0x8) = m9;
            }
            u32 v22 = At<u32>(loc8, 0xC);
            u32 t12 = (u32)(v22 | m15);
            u32 t13 = (u32)(t4 | m10);
            At<u32>(loc8, 0xC) = t12;
            At<u32>(loc8, 0x10) = t13;
        }
        u64 v23 = self->mUnk20;
        u64 v24 = At<u64>((void*)v23, 0x90);
        u32 v25 = At<u32>((void*)v24, 0xC);
        At<u32>(loc8, 0x44) = v25;
        u32 r3 = Fn_710053D968(m6, (loc8 + 0x18), (loc8 + 0x0), a2, (u8*)self + 0x18, (loc8 + 0x44));
        m19 = r3;
    }
    u64 v26 = At<u64>(loc8, 0x20);
    u32 m23;
    for (;;) {
        u32 t14 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
        u32 t15 = (u32)(t14 - 0x1u);
        u32 t16 = t14;
        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t17 != 0) {
            continue;
        } else {
            m23 = t15;
            break;
        }
    }
    if ((s32)m23 <= (s32)0x0u) {
        u64 v27 = At<u64>(loc8, 0x20);
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x8);
        ((void (*)(u64))v29)(v27);
    }
    return m19;
}
