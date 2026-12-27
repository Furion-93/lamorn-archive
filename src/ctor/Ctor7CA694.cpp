// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj7CA694 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71007CA694(Obj7CA694* self, u64 a1) __asm__("Fn_71007CA694");

// 0x71007CA694
[[gnu::cold]] void Fn_71007CA694(Obj7CA694* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 4);  // cold
        u64 m6;  // cold
        u64 m5;  // cold
        if (t0 == 0) {  // cold
            asm("");  // warm 10
            m6 = 0;  // warm 10
            m5 = a1;  // warm 10
        } else {
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            m6 = p0.x;
            m5 = p0.y;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m24;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)((u64)(v1 + (v2 << 4)));  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m6;
            for (;;) {
                u32 v3 = (u32)At<u8>((void*)l0, 0);  // cold
                At<u8>((void*)l1, 0) = (u8)v3;  // cold
                At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);  // cold
                At<u8>((void*)l0, 0) = 0;  // cold
                if ((u8*)((u8*)l0 + 0x10) != t1) {  // cold
                    l0 = (u64)(u8*)l0 + 0x10;
                    l1 = (u64)(u8*)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v5 = self->mUnk08;  // cold
            u64 v6 = (u64)(s32)self->mUnk00;  // cold
            if ((u32)v6 == 0) {  // cold
                m24 = v5;
            } else {
                u64 l2 = v5;
                u64 l3 = m5;
                u64 l4 = v6 << 4;
                u64 l5 = (u64)(u8*)v5 + 0x8;
                bool more = true;
                while (more) {
                    u32 v7 = (u32)At<u8>((void*)l5, -8);  // cold
                    u64 m14;  // cold
                    u64 m15;
                    u64 m12;
                    u64 m13;  // cold
                    if (v7 != 0) {  // cold
                        u64 v8 = At<u64>((void*)l5, 0);  // cold
                        if (v8 == 0) {  // cold
                            m14 = l4;
                            m15 = l5;
                            m12 = v8;
                            m13 = l3;
                        } else {
                            u8* v9 = At<u8*>((void*)v8, 0);  // cold
                            At<u64>(frame, 0x28) = l4;  // cold
                            At<u64>(frame, 0x8) = l5;  // cold
                            Pair2 p1 = ((Pair2 (*)(u64))At<u64>(v9, 0x8))(v8);  // cold
                            u64 v11 = At<u64>(frame, 0x8);  // cold
                            m14 = At<u64>(frame, 0x28);
                            m15 = v11;
                            m12 = p1.x;
                            m13 = p1.y;
                        }
                    } else {
                        m14 = l4;
                        m15 = l5;
                        m12 = l2;
                        m13 = l3;
                    }
                    u64 t3 = m14 - 0x10ull;
                    asm("" : "+r"(t3));
                    more = !(m14 == 0x10ull);
                    l2 = m12;
                    l3 = m13;
                    l4 = t3;  // cold
                    l5 = (u64)(u8*)m15 + 0x10;  // cold
                }
                m24 = self->mUnk08;  // cold
            }
        } else {
            m24 = v1;
        }
        Free(m24);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        return;
    }
}
