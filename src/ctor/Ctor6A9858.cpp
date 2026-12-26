// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj6A9858 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_6A9858 {
    u32 mUnk00;  // 0x00
};

void Fn_71006A9858(Obj6A9858* self, u64 a1, Arg2_6A9858* a2) __asm__("Fn_71006A9858");

// 0x71006A9858
void Fn_71006A9858(Obj6A9858* self, u64 a1, Arg2_6A9858* a2) {
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)v0;
    if (!(t0 == (u64)a1)) {
        if (!(t0 >= (u64)a1)) {
            u64 v1 = (u64)(s32)self->mUnk04;
            u64 m33;
            u64 m32;
            if (v1 < (u64)a1) {
                u64 t1 = (u64)a1 << 2;
                u32 m8;
                u64 m7;
                u64 m6;
                if (t1 == 0) {
                    m8 = v0;
                    m7 = t0;
                    m6 = 0;
                } else {
                    u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
                    u32 v2 = self->mUnk00;
                    u64 t2 = (u64)(s32)v2;
                    m8 = v2;
                    m7 = t2;
                    m6 = r0;
                }
                u64 v3 = self->mUnk08;
                u64 m11;
                if (m8 != 0) {
                    u64 t3 = m7 << 2;
                    u64 l0 = v3;
                    u64 l1 = t3;
                    u64 l2 = m6;
                    for (;;) {
                        u64 t4 = l1 - 4;
                        At<u32>(l2, 0) = At<u32>(l0, 0);
                        if (l1 == 4) {
                            break;
                        }
                        u64 nl2 = (u64)l2 + 0x4;
                        l0 = (u64)l0 + 0x4;
                        l1 = t4;
                        l2 = nl2;
                    }
                    m11 = self->mUnk08;
                } else {
                    m11 = v3;
                }
                if (m11 != 0) {
                    HeapFree((void*)m11);
                }
                u64 v12 = (u64)(s32)self->mUnk00;
                self->mUnk08 = m6;
                self->mUnk04 = (u32)a1;
                m33 = v12;
                m32 = m6;
            } else {
                u64 v13 = self->mUnk08;
                m33 = t0;
                m32 = v13;
            }
            u64 t10 = (u64)a1 - m33;
            if (!((s64)t10 < (s64)1)) {
                u64 l3 = m32 + (m33 << 2);
                u64 l4 = t10;
                for (;;) {
                    u32 v14 = a2->mUnk00;
                    u64 t12 = l4 - 1;
                    At<u32>(l3, 0) = v14;
                    if (l4 == 1) {
                        break;
                    }
                    u64 nl3 = (u64)l3 + 0x4;
                    l3 = nl3;
                    l4 = t12;
                }
            }
        }
        self->mUnk00 = (u32)a1;
    }
}
