// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4C3A04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init4C3A04(Obj4C3A04* self, u64 a1);

// 0x71004C3A04
void Init4C3A04(Obj4C3A04* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 2);  // warm 1
        u64 m2;  // warm 1
        if (t0 == 0) {  // warm 1
            m2 = 0x0;
        } else {  // warm 1
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;  // warm 1
        u64 v2 = (u64)(s32)self->mUnk00;  // warm 1
        u64 m5;  // warm 1
        if ((u32)v2 == 0) {  // warm 1
            m5 = v1;
        } else {  // warm 1
            u64 t1 = (u64)(v2 << 2);
            u8* l0 = (u8*)(v1);
            u64 l2 = m2;
            u8* e1 = (u8*)((u64)(l0 + (t1)));
            for (;;) {
                u32 v3 = At<u32>(l0, 0x0);
                At<u32>((void*)l2, 0x0) = v3;
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            m5 = v4;
        }
        Pair2 p1 = Fn_Free(m5);  // warm 1
        u64 y1 = p1.y;  // warm 1
        self->mUnk08 = m2;  // warm 1
        self->mUnk04 = (u32)a1;  // warm 1
    }
    u64 v5 = (u64)(s32)self->mUnk14;
    if (!(v5 >= (u64)a1)) {
        u64 t3 = (u64)((u64)a1 << 4);
        u64 m15;
        if (t3 == 0) {
            m15 = 0x0;
        } else {
            Pair2 p2 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t3, G_71013B3A56, 0x0);  // cold
            u64 r2 = p2.x;  // cold
            u64 y2 = p2.y;  // cold
            m15 = r2;  // cold
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m31;
        if ((u32)v7 != 0) {
            u64 t4 = (u64)(v6 + (v7 << 4));
            u64 v8 = (u64)Got_7101822E08;
            u64 l3 = m15;
            u64 l4 = v6;
            for (;;) {
                u64 v9 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)l3, 0x0) = v9;
                u64 v10 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)l3, 0x8) = v10;
                At<u64>((void*)l4, 0x0) = 0x0;
                At<u64>((void*)l4, 0x8) = v8;
                __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l4 + 0x10) != t4) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk18;
            u64 v12 = (u64)(s32)self->mUnk10;
            u64 m28;
            if ((u32)v12 == 0) {
                m28 = v11;
            } else {
                u64 t9 = (u64)(v11 + (v12 << 4));
                u64 l7 = v11;
                for (;;) {
                    ReleaseRefAt((u8*)l7 + 0x8);
                    if ((u64)((u64)l7 + 0x10) != t9) {
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v17 = self->mUnk18;
                m28 = v17;
            }
            m31 = m28;
        } else {
            m31 = v6;
        }
        if (m31 != 0) {
            HeapFree((void*)m31);
        }
        self->mUnk18 = m15;
        self->mUnk14 = (u32)a1;
    }
}
