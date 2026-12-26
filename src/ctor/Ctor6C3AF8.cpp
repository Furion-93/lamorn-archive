// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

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
        u64 t0 = (u64)a1 << 4;  // cold
        u64 m2;  // cold
        if (t0 == 0) {  // cold
            m2 = 0;  // cold
        } else {  // cold
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);  // cold
            u64 y0 = p0.y;  // cold
            m2 = p0.x;  // cold
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m13;  // cold
        if ((u32)v2 == 0) {  // cold
            m13 = v1;  // cold
        } else {  // cold
            u64 t1 = v1 + (v2 << 4);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m2;  // cold
            for (;;) {  // cold
                At<u32>(l1, 0) = At<u32>(l0, 0);  // cold
                At<u32>(l1, 0x4) = At<u32>(l0, 0x4);  // cold
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);  // cold
                At<u64>(l0, 0) = 0;  // cold
                At<u64>(l0, 0x8) = 0;  // cold
                if ((u8*)((u64)l0 + 0x10) != (u8*)t1) {  // cold
                    l0 = (u64)l0 + 0x10;  // cold
                    l1 = (u64)l1 + 0x10;  // cold
                    continue;  // cold
                }  // cold
                break;  // cold
            }
            u64 v6 = self->mUnk08;  // cold
            u64 v7 = (u64)(s32)self->mUnk00;  // cold
            u64 m11;  // cold
            u8* e3 = (u8*)((u64)((u8*)v6 + (v7 << 4)));  // cold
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
                    }  // cold
                    break;  // cold
                }
                m11 = self->mUnk08;  // cold
            }
            m13 = m11;  // cold
        }
        Free(m13);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
    }
}
