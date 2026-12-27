// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj72368C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710072368C(Obj72368C* self, u64 a1) __asm__("Fn_710072368C");

// 0x710072368C
[[gnu::cold]] u64 Fn_710072368C(Obj72368C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
    } else {
        u64 t0 = ((u64)a1 + ((u64)a1 << 2));
        u64 r0 = AllocArrayTagged(t0 << 4, kAllocTag, 0);
        u8* v1 = (u8*)(self->mUnk08);
        u64 v2 = (u64)(s32)self->mUnk00;
        u8* m13;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x50u);  // warm 100
            u8* m0;  // warm 100
            u64 m1;  // warm 100
            u8* l0 = v1;  // warm 100
            u8* l1 = (u8*)(r0);  // warm 100
#pragma nounroll
            for (;;) {  // warm 100
                u64 v3 = At<u64>(l0, 0);  // warm 100
                At<u64>(l0, 0) = 0;  // warm 100
                At<u64>(l1, 0) = v3;  // warm 100
                u32 v4 = At<u32>(l0, 0x8);  // warm 100
                At<u32>(l0, 0x8) = 0xFFFFFFFF;  // warm 100
                At<u32>(l1, 0x8) = v4;  // warm 100
                u32 v5 = At<u32>(l0, 0xC);  // warm 100
                At<u32>(l0, 0xC) = 0xFFFFFFFF;  // warm 100
                At<u32>(l1, 0xC) = v5;  // warm 100
                u8* from = l0 + 0x10;  // warm 100
                asm volatile("" : : "r"(from));  // warm 100
                u8* to = l1 + 0x10;  // warm 100
                Pair2 p1 = RawMemcpy(to, from, 0x3C);  // warm 100
                u8* r1 = (u8*)(p1.x);  // warm 100
                u64 y1 = p1.y;  // warm 100
                if ((u64)((u8*)(l0 + 0x50)) != t2) {  // warm 100
                    l0 = l0 + 0x50;  // warm 100
                    l1 = l1 + 0x50;  // warm 100
                    continue;  // warm 100
                }
                m0 = r1;  // warm 100
                m1 = y1;  // warm 100
                break;  // warm 100
            }
            u8* v6 = (u8*)(self->mUnk08);
            u64 v7 = (u64)(s32)self->mUnk00;
            if ((u32)v7 == 0) {
                m13 = v6;
            } else {
                u8* l2 = m0;  // warm 100
                u64 l3 = m1;  // warm 100
                u8 (*l4)[0x50] = (u8 (*)[0x50])((u64)v6);  // warm 100
                u8 (*e4)[0x50] = (u8 (*)[0x50])((u8*)l4 + ((v7 + (v7 << 2)) << 4));  // warm 100
#pragma nounroll
                for (; l4 != e4; ++l4) {  // warm 100
                    u8* v8 = (u8*)(At<u64>(l4, 0));  // warm 100
                    u8* m2;  // warm 100
                    u64 m3;  // warm 100
                    if ((u64)v8 != 0) {  // warm 100
                        At<u64>(l4, 0) = 0;  // warm 1
                        Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v8, 0x8))((u64)v8);  // warm 1
                        m2 = (u8*)(p2.x);  // warm 1
                        m3 = p2.y;  // warm 1
                    } else {  // warm 100
                        m2 = v8;  // warm 100
                        m3 = l3;  // warm 100
                    }
                    l2 = m2;  // warm 100
                    l3 = m3;  // warm 100
                }
                m13 = (u8*)(self->mUnk08);
            }
        } else {
            m13 = v1;
        }
        u64 r3 = Free((u64)m13);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m14 = r3;
    }
    return m14;
}
