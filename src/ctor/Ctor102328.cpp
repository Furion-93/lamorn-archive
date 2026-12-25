// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_FreeRefTree(u64, u64) __asm__("_Z11FreeRefTreePvP11RefTreeNode");
u64 Fn_Record88_C1EOS_(u64, u64) __asm__("_ZN8Record88C1EOS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj102328 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init102328(Obj102328* self, u64 a1);

// 0x7100102328
void Init102328(Obj102328* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 4));
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m13;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 4));
            u64 t3 = (u64)(t2 << 3);
            u64 l0 = r0;
            u64 l1 = v1;
            u64 l2 = t3;
            for (;;) {
                Fn_Record88_C1EOS_(l0, l1);
                u64 t4 = (u64)(l2 - 0x88ull);
                if (l2 != 0x88ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x88;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x88;
                    u64 nl2 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m9;
            if ((u32)v4 == 0) {
                m9 = v3;
            } else {
                u64 t5 = (u64)(v4 + (v4 << 4));
                u64 t6 = (u64)(t5 << 3);
                u64 l4 = (u64)(u64)(u8*)v3 + 0x48;
                u64 l5 = t6;
                for (;;) {
                    u64 v5 = At<u64>((void*)l4, 0x30);
                    Fn_Free(v5);
                    u64 v6 = At<u64>((void*)l4, 0x18);
                    if (v6 != 0) {
                        Fn_FreeRefTree(l4, v6);
                    }
                    At<u32>((void*)l4, 0x1C) = 0x0;
                    u64 t7 = (u64)(l5 - 0x88ull);
                    At<u64>((void*)l4, 0x14) = 0x0;
                    At<u64>((void*)l4, 0xC) = 0x0;
                    At<u64>((void*)l4, 0x4) = 0x0;
                    if (l5 != 0x88ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x88;
                        u64 nl5 = t7;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = self->mUnk08;
                m9 = v7;
            }
            m13 = m9;
        } else {
            m13 = v1;
        }
        if (m13 != 0) {
            HeapFree((void*)m13);
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
