// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100446340(u64, u64) __asm__("Fn_7100446340");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj4461C8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71004461C8(Obj4461C8* self, u64 a1) __asm__("Fn_71004461C8");

// 0x71004461C8
void Fn_71004461C8(Obj4461C8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 5);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m7;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 1));
            u64 t3 = (u64)(t2 << 5);
            u64 l1 = m2;
            u64 l2 = v1;
            u64 l3 = t3;
            for (;;) {
                Fn_7100446340(l1, l2);
                u64 t4 = (u64)(l3 - 0x60ull);
                if (l3 != 0x60ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x60;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x60;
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
            m7 = v3;
        } else {
            m7 = v1;
        }
        if (m7 != 0) {
            HeapFree((void*)m7);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
