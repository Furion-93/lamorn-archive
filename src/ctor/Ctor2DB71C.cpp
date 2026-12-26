// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReservePacked16HeapArray70D3FC(void*, u64) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2DB71C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg3_2DB71C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u32 Fn_71002DB71C(Obj2DB71C* self, u64 a1, u64 a2, Arg3_2DB71C* a3) __asm__("Fn_71002DB71C");

// 0x71002DB71C
u32 Fn_71002DB71C(Obj2DB71C* self, u64 a1, u64 a2, Arg3_2DB71C* a3) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x10];
    u64 v0 = self->mUnk10;
    u32 m46;
    if (v0 == 0) {
        m46 = 0;
    } else {
        At<u64>(loc20, 0) = 0;
        At<u64>(loc20, 0x8) = 0;
        u64 v2 = (u64)VtableEntry(v0, 0x58);
        u32 r0 = ((u32 (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc20 + 0));
        u32 v3 = a3->mUnk00;
        u32 v4 = a3->mUnk04;
        u32 t0 = (u32)(v3 + r0);
        if (v4 < t0) {
            u64 t1 = (u64)((u64)((s64)(u64)((u64)t0 << 32) >> 32) << 4);
            u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);
            u64 v5 = a3->mUnk08;
            u64 v6 = (u64)(s32)a3->mUnk00;
            u64 m3;
            if ((u32)v6 != 0) {
                u64 l0 = v5;
                u64 l1 = v6 << 4;
                u64 l2 = r1;
                for (;;) {
                    u64 v7 = At<u64>((void*)l0, 0);
                    u64 v8 = At<u64>((void*)l0, 0x8);
                    u64 t3 = l1 - 0x10ull;
                    At<u64>((void*)l2, 0) = v7;
                    At<u64>((void*)l2, 0x8) = v8;
                    if (l1 == 0x10ull) {
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0x10;
                    l1 = t3;
                    l2 = (u64)(u8*)l2 + 0x10;
                }
                m3 = a3->mUnk08;
            } else {
                m3 = v5;
            }
            if (m3 != 0) {
                HeapFree((void*)m3);
            }
            a3->mUnk08 = r1;
            a3->mUnk04 = t0;
        }
        u64 v16 = At<u64>(loc20, 0x8);
        u64 v17 = (u64)(s32)At<u32>(loc20, 0);
        u64 m37;
        if ((u32)v17 == 0) {
            m37 = v16;
        } else {
            u64 t9 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0xCu);
            u64 l4 = v16;
            for (;;) {
                u32 v18 = a3->mUnk00;
                u32 v19 = a3->mUnk04;
                u32 v20 = At<u32>((void*)l4, 0);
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
                    u32 t11 = (u32)((v19 == 0) ? 4 : t10);
                    At<u64>(loc8, 0) = l4;
                    u64 t12 = (u64)(s32)t11;
                    At<u32>(loc8, 0x14) = v20;
                    ReservePacked16HeapArray70D3FC(a3, t12);
                    u32 v23 = At<u32>(loc8, 0xC);
                    u32 v24 = At<u32>(loc8, 0x10);
                    u32 v25 = At<u32>(loc8, 0x14);
                    u64 v26 = At<u64>(loc8, 0);
                    m26 = a3->mUnk00;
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
                u32 t13 = (u32)(m26 + 1);
                a3->mUnk00 = t13;
                u64 v28 = a3->mUnk08;
                u8* t14 = (u8*)((u64)(v28 + ((u64)(s32)m26 << 4)));
                At<u32>(t14, 0) = m28;
                At<u32>(t14, 0x4) = m25;
                At<u32>(t14, 0x8) = m27;
                At<u32>(t14, 0xC) = 0;
                if ((u64)((u8*)m24 + 0xC) != t9) {
                    l4 = (u64)(u8*)m24 + 0xC;
                    continue;
                } else {
                    break;
                }
            }
            m37 = At<u64>(loc20, 0x8);
        }
        if (m37 != 0) {
            HeapFree((void*)m37);
        }
        m46 = r0;
    }
    return m46;
}
