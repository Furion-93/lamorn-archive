// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 ConstructRecord2D00C0(u64, u64) __asm__("_ZN12Record2D00C0C2EOS_");

struct Obj2CFF7C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71002CFF7C(Obj2CFF7C* self, u64 a1) __asm__("Fn_71002CFF7C");

// 0x71002CFF7C
void Fn_71002CFF7C(Obj2CFF7C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)a1 << 8;
        u64 t1 = (u64)(t0 - ((u64)a1 << 3));
        u64 m6;
        if (t0 == ((u64)a1 << 3)) {
            m6 = 0;
        } else {
            u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m24;
        if ((u32)v2 != 0) {
            u64 l1 = m6;
            u64 l2 = v1;
            u64 l3 = (v2 << 8) - (v2 << 3);
            for (;;) {
                Pair2 p1 = ConstructRecord2D00C0(l1, l2);
                u64 y1 = p1.y;
                u64 t4 = l3 - 0xF8ull;
                if (l3 == 0xF8ull) {
                    break;
                }
                l1 = (u64)l1 + 0xF8;
                l2 = (u64)l2 + 0xF8;
                l3 = t4;
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m20;
            if ((u32)v4 == 0) {
                m20 = v3;
            } else {
                u64 l6 = v3;
                u64 l7 = (v4 << 8) - (v4 << 3);
                for (;;) {
                    u64 v5 = At<u64>(l6, 0);
                    if (v5 != 0) {
                        At<u64>(l6, 0) = 0;
                        Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v5, 0x8))(v5);
                        u64 y2 = p2.y;
                    }
                    u64 t7 = l7 - 0xF8ull;
                    if (l7 == 0xF8ull) {
                        break;
                    }
                    l6 = (u64)l6 + 0xF8;
                    l7 = t7;
                }
                m20 = self->mUnk08;
            }
            m24 = m20;
        } else {
            m24 = v1;
        }
        if (m24 != 0) {
            HeapFree((void*)m24);
        }
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
    }
}
