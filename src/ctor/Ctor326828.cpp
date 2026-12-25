// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj326828 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100326828(Obj326828* self, u8* a1) __asm__("Fn_7100326828");

// 0x7100326828
void Fn_7100326828(Obj326828* self, u8* a1) {
    u32 v0 = self->mUnk00;
    if (v0 != 0) {
        if (v0 != 0x1u) {  // cold
            self->mUnk00 = 0x1;  // cold
        }
    } else {
        u32 v1 = self->mUnk04;
        if (v1 != 0) {
            u64 v2 = self->mUnk08;  // cold
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)0x0u * (u64)(s64)(s32)0x18u);  // cold
            u8* l1 = (u8*)(t0);  // cold
            u8* e0 = (u8*)((u64)(l1 + (0x1) * 0x18));
            for (;;) {  // cold
                u64 v3 = At<u64>(a1, 0x0);  // cold
                u64 v4 = At<u64>(a1, 0x8);  // cold
                u64 v5 = At<u64>(a1, 0x10);  // cold
                At<u64>(l1, 0x8) = v4;  // cold
                At<u64>(l1, 0x10) = v5;  // cold
                At<u64>(l1, 0x0) = v3;  // cold
                u8* nl1 = l1 + 0x18;
                if (nl1 != e0) {  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u64 r0 = Fn__ZnamPKcPv(0x18, G_71013B3A56, 0x0);
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 v7 = self->mUnk08;
            u64 m9;
            if ((u32)v6 != 0) {
                u64 t2 = (u64)(v6 + (v6 << 1));  // cold
                u64 t3 = (u64)(t2 << 3);  // cold
                u8* l2 = (u8*)(v7);  // cold
                u64 l4 = r0;  // cold
                u8* e3 = (u8*)((u64)(l2 + (t3)));
                for (;;) {  // cold
                    u64 v8 = At<u64>(l2, 0x0);  // cold
                    u64 v9 = At<u64>(l2, 0x8);  // cold
                    u64 v10 = At<u64>(l2, 0x10);  // cold
                    At<u64>((void*)l4, 0x8) = v9;  // cold
                    At<u64>((void*)l4, 0x10) = v10;  // cold
                    At<u64>((void*)l4, 0x0) = v8;  // cold
                    u8* nl2 = l2 + 0x18;
                    if (nl2 != e3) {  // cold
                        u64 nl4 = (u64)((u64)l4 + 0x18);  // cold
                        l2 = nl2;  // cold
                        l4 = nl4;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v11 = self->mUnk08;  // cold
                m9 = v11;  // cold
            } else {
                m9 = v7;
            }
            if (m9 != 0) {
                HeapFree((void*)m9);  // cold
            }
            u64 v18 = (u64)(s32)self->mUnk00;
            self->mUnk08 = r0;
            self->mUnk04 = 0x1;
            if (!((s32)(u32)v18 > (s32)0x0u)) {
                u64 t10 = (u64)(0x1ull - v18);
                u64 t11 = (u64)(r0 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x18u);
                u64 l5 = t10;
                u64 l6 = t11;
                for (;;) {
                    u64 v19 = At<u64>(a1, 0x0);
                    u64 v20 = At<u64>(a1, 0x8);
                    u64 t12 = (u64)(l5 - 0x1ull);
                    u64 v21 = At<u64>(a1, 0x10);
                    At<u64>((void*)l6, 0x8) = v20;
                    At<u64>((void*)l6, 0x10) = v21;
                    At<u64>((void*)l6, 0x0) = v19;
                    if (l5 != 0x1ull) {
                        u64 nl5 = t12;
                        u64 nl6 = (u64)((u64)l6 + 0x18);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        self->mUnk00 = 0x1;
    }
}
