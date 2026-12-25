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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_OwnedBufferRecordArray_D2Ev(void*) __asm__("_ZN22OwnedBufferRecordArrayD2Ev");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj35E514 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init35E514(Obj35E514* self, u64 a1);

// 0x710035E514
void Init35E514(Obj35E514* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v3;
                u32 v4 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l1, 0x8) = v4;
                u32 v5 = At<u32>((void*)l0, 0xC);
                At<u32>((void*)l1, 0xC) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                u32 v7 = (u32)At<u16>((void*)l0, 0x18);
                u32 v8 = (u32)At<u8>((void*)l0, 0x1A);
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                At<u8>((void*)l1, 0x1A) = (u8)v8;
                At<u16>((void*)l1, 0x18) = (u16)v7;
                u64 v9 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l0, 0x20) = 0x0;
                At<u64>((void*)l1, 0x20) = v9;
                if ((u8*)((u64)l0 + 0x28) != (u8*)t2) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v10 = self->mUnk08;
            u64 v11 = (u64)(s32)self->mUnk00;
            u64 m12;
            if ((u32)v11 == 0) {
                m12 = v10;
            } else {
                u64 t3 = (u64)(v11 + (v11 << 2));
                u64 t4 = (u64)(t3 << 3);
                u64 l2 = v10;
                u64 l3 = t4;
                u64 l4 = (u64)((u64)v10 + 0x20);
                for (;;) {
                    u64 v12 = At<u64>((void*)l4, 0x0);
                    if (v12 != 0) {
                        At<u64>((void*)l4, 0x0) = 0x0;
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64, u64))v14)(v12, l2);
                        u64 y1 = p1.y;
                    }
                    Pair2 p2 = Fn_OwnedBufferRecordArray_D2Ev((u8*)l4 - 0x18);
                    u64 y2 = p2.y;
                    u64 t5 = (u64)(l3 - 0x28ull);
                    if (l3 != 0x28ull) {
                        u64 nl2 = y2;
                        u64 nl3 = t5;
                        u64 nl4 = (u64)((u64)l4 + 0x28);
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = self->mUnk08;
                m12 = v15;
            }
            m14 = m12;
        } else {
            m14 = v1;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
