// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710035E680(u64) __asm__("Fn_710035E680");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj35E3CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init35E3CC(Obj35E3CC* self, u64 a1);

// 0x710035E3CC
void Init35E3CC(Obj35E3CC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l1, 0x0) = v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l1, 0x8) = v4;
                u64 v5 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l0, 0x10) = 0x0;
                At<u64>((void*)l1, 0x10) = v5;
                u64 v6 = At<u64>((void*)l1, 0x0);
                if (!(v6 == 0)) {
                    u64 l2 = v6;
                    for (;;) {
                        At<u64>((void*)l2, 0x38) = l1;
                        u64 v7 = At<u64>((void*)l2, 0x10);
                        if (v7 != 0) {
                            l2 = v7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if ((u64)(u64)((u8*)l0 + 0x18) != t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m11;
            if ((u32)v9 == 0) {
                m11 = v8;
            } else {
                u64 t3 = (u64)(v9 + (v9 << 1));
                u64 t4 = (u64)(t3 << 3);
                u64 l4 = v8;
                u64 l5 = t4;
                for (;;) {
                    Fn_710035E680(l4);
                    u64 t5 = (u64)(l5 - 0x18ull);
                    if (l5 != 0x18ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x18;
                        u64 nl5 = t5;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk08;
                m11 = v10;
            }
            m14 = m11;
        } else {
            m14 = v1;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
