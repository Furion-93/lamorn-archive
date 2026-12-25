// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_OptItemArray404EA0_Free(u64) __asm__("_ZN18OptItemArray404EA04FreeEv");

struct Obj4045E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init4045E0(Obj4045E0* self, u64 a1);

// 0x71004045E0
void Init4045E0(Obj4045E0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v3;
                u32 v4 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l1, 0x8) = v4;
                u32 v5 = At<u32>((void*)l0, 0xC);
                At<u32>((void*)l1, 0xC) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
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
            u64 v7 = self->mUnk08;
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v8 == 0) {
                m7 = v7;
            } else {
                u64 t3 = (u64)(v8 + (v8 << 1));
                u64 t4 = (u64)(t3 << 3);
                u64 l3 = v7;
                u64 l4 = t4;
                for (;;) {
                    Fn_OptItemArray404EA0_Free(l3);
                    u64 t5 = (u64)(l4 - 0x18ull);
                    if (l4 != 0x18ull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x18;
                        u64 nl4 = t5;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v9 = self->mUnk08;
                m7 = v9;
            }
            m10 = m7;
        } else {
            m10 = v1;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
