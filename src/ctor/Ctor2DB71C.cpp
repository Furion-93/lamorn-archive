// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_ReservePacked16HeapArray70D3FC(void*, u64) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2DB71C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71002DB71C(Obj2DB71C* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71002DB71C");

// 0x71002DB71C
u32 Fn_71002DB71C(Obj2DB71C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x10];
    u64 v0 = self->mUnk10;
    u32 m46;
    if (v0 == 0) {
        m46 = 0x0;
    } else {
        At<u64>(loc20, 0x0) = 0x0;
        At<u64>(loc20, 0x8) = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x58);
        u32 r0 = ((u32 (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc20 + 0x0));
        u32 v3 = At<u32>(a3, 0x0);
        u32 v4 = At<u32>(a3, 0x4);
        u32 t0 = (u32)(v3 + r0);
        if (v4 < t0) {
            u64 t1 = (u64)((u64)((s64)(u64)((u64)t0 << 32) >> 32) << 4);
            u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            u64 v5 = At<u64>(a3, 0x8);
            u64 v6 = (u64)(s32)At<u32>(a3, 0x0);
            u64 m3;
            if ((u32)v6 != 0) {
                u64 t2 = (u64)(v6 << 4);
                u64 l0 = v5;
                u64 l1 = t2;
                u64 l2 = r1;
                for (;;) {
                    u64 v7 = At<u64>((void*)l0, 0x0);
                    u64 v8 = At<u64>((void*)l0, 0x8);
                    u64 t3 = (u64)(l1 - 0x10ull);
                    At<u64>((void*)l2, 0x0) = v7;
                    At<u64>((void*)l2, 0x8) = v8;
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t3;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v9 = At<u64>(a3, 0x8);
                m3 = v9;
            } else {
                m3 = v5;
            }
            if (m3 != 0) {
                HeapFree((void*)m3);
            }
            At<u64>(a3, 0x8) = r1;
            At<u32>(a3, 0x4) = t0;
        }
        u64 v16 = At<u64>(loc20, 0x8);
        u64 v17 = (u64)(s32)At<u32>(loc20, 0x0);
        u64 m37;
        if ((u32)v17 == 0) {
            m37 = v16;
        } else {
            u64 t9 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0xCu);
            u64 l4 = v16;
            for (;;) {
                u32 v18 = At<u32>(a3, 0x0);
                u32 v19 = At<u32>(a3, 0x4);
                u32 v20 = At<u32>((void*)l4, 0x0);
                u32 v21 = At<u32>((void*)l4, 0x4);
                u32 v22 = At<u32>((void*)l4, 0x8);
                u32 m26;
                u64 m24;
                u32 m28;
                u32 m25;
                u32 m27;
                if ((s32)v18 >= (s32)v19) {
                    u32 t10 = (u32)(v19 << 1);
                    At<u32>(loc8, 0xC) = v22;
                    At<u32>(loc8, 0x10) = v21;
                    u32 t11 = (u32)((v19 == 0x0u) ? 0x4u : t10);
                    At<u64>(loc8, 0x0) = l4;
                    u64 t12 = (u64)(s32)t11;
                    At<u32>(loc8, 0x14) = v20;
                    Fn_ReservePacked16HeapArray70D3FC(a3, t12);
                    u32 v23 = At<u32>(loc8, 0xC);
                    u32 v24 = At<u32>(loc8, 0x10);
                    u32 v25 = At<u32>(loc8, 0x14);
                    u64 v26 = At<u64>(loc8, 0x0);
                    u32 v27 = At<u32>(a3, 0x0);
                    m26 = v27;
                    m24 = v26;
                    m28 = v25;
                    m25 = v24;
                    m27 = v23;
                } else {
                    m26 = v18;
                    m24 = l4;
                    m28 = v20;
                    m25 = v21;
                    m27 = v22;
                }
                u32 t13 = (u32)(m26 + 0x1u);
                At<u32>(a3, 0x0) = t13;
                u64 v28 = At<u64>(a3, 0x8);
                u64 t14 = (u64)(v28 + ((u64)(s32)m26 << 4));
                At<u32>((void*)t14, 0x0) = m28;
                At<u32>((void*)t14, 0x4) = m25;
                At<u32>((void*)t14, 0x8) = m27;
                At<u32>((void*)t14, 0xC) = 0x0;
                if ((u64)(u64)((u8*)m24 + 0xC) != t9) {
                    u64 nl4 = (u64)(u64)(u8*)m24 + 0xC;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v29 = At<u64>(loc20, 0x8);
            m37 = v29;
        }
        if (m37 != 0) {
            HeapFree((void*)m37);
        }
        m46 = r0;
    }
    return m46;
}
