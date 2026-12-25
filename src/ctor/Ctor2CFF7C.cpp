// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Record2D00C0_C2EOS_(u64, u64) __asm__("_ZN12Record2D00C0C2EOS_");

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
        u64 t0 = (u64)((u64)a1 << 8);
        u64 t1 = (u64)(t0 - ((u64)a1 << 3));
        u64 m6;
        if (t0 == ((u64)a1 << 3)) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m24;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 << 8);
            u64 t3 = (u64)(t2 - (v2 << 3));
            u64 l1 = m6;
            u64 l2 = v1;
            u64 l3 = t3;
            for (;;) {
                Pair2 p1 = Fn_Record2D00C0_C2EOS_(l1, l2);
                u64 y1 = p1.y;
                u64 t4 = (u64)(l3 - 0xF8ull);
                if (l3 != 0xF8ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0xF8;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0xF8;
                    u64 nl3 = t4;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m20;
            if ((u32)v4 == 0) {
                m20 = v3;
            } else {
                u64 t5 = (u64)(v4 << 8);
                u64 t6 = (u64)(t5 - (v4 << 3));
                u64 l6 = v3;
                u64 l7 = t6;
                for (;;) {
                    u64 v5 = At<u64>((void*)l6, 0x0);
                    if (!(v5 == 0)) {
                        At<u64>((void*)l6, 0x0) = 0x0;
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64))v7)(v5);
                        u64 y2 = p2.y;
                    }
                    u64 t7 = (u64)(l7 - 0xF8ull);
                    if (l7 != 0xF8ull) {
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0xF8;
                        u64 nl7 = t7;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk08;
                m20 = v8;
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
