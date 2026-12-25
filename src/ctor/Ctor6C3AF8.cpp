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
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6C3AF8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006C3AF8(Obj6C3AF8* self, u64 a1) __asm__("Fn_71006C3AF8");

// 0x71006C3AF8
void Fn_71006C3AF8(Obj6C3AF8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);  // cold
        u64 m2;  // cold
        if (t0 == 0) {  // cold
            m2 = 0x0;  // cold
        } else {  // cold
            Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // cold
            u64 r0 = p0.x;  // cold
            u64 y0 = p0.y;  // cold
            m2 = r0;  // cold
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m13;  // cold
        if ((u32)v2 == 0) {  // cold
            m13 = v1;  // cold
        } else {  // cold
            u64 t1 = (u64)(v1 + (v2 << 4));  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m2;  // cold
            for (;;) {  // cold
                u32 v3 = At<u32>((void*)l0, 0x0);  // cold
                At<u32>((void*)l1, 0x0) = v3;  // cold
                u32 v4 = At<u32>((void*)l0, 0x4);  // cold
                At<u32>((void*)l1, 0x4) = v4;  // cold
                u64 v5 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v5;  // cold
                At<u64>((void*)l0, 0x0) = 0x0;  // cold
                At<u64>((void*)l0, 0x8) = 0x0;  // cold
                if ((u8*)((u64)l0 + 0x10) != (u8*)t1) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v6 = self->mUnk08;  // cold
            u64 v7 = (u64)(s32)self->mUnk00;  // cold
            u64 m11;  // cold
            u64 t2 = (u64)(v7 << 4);  // cold
            u8* e3 = (u8*)((u64)((u8*)v6 + (t2)));  // cold
            if ((u8*)v6 == e3) {  // cold
                m11 = v6;  // cold
            } else {  // cold
                u8* l4 = (u8*)(v6);  // cold
                for (;;) {  // cold
                    u64 v8 = At<u64>(l4, 0x8);  // cold
                    if (v8 != 0) {  // cold
                        HeapFree((void*)v8);  // cold
                    }
                    u8* nl4 = l4 + 0x10;  // cold
                    if ((u8*)nl4 != (u8*)e3) {  // cold
                        l4 = nl4;  // cold
                        continue;  // cold
                    } else {  // cold
                        break;  // cold
                    }
                }
                u64 v15 = self->mUnk08;  // cold
                m11 = v15;  // cold
            }
            m13 = m11;  // cold
        }
        Fn_Free(m13);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
    }
}
