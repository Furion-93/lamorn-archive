// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Free(u64) __asm__("_Z4FreePv");
Floats4f ConstructScopedTaggedBuffer(void*, u64) __asm__("_ZN18ScopedTaggedBufferC1Em");

struct Obj22B6C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init22B6C(Obj22B6C* self, u64 a1);

// 0x7100022B6C
[[gnu::cold]] void Init22B6C(Obj22B6C* self, u64 a1) {
    alignas(8) u8 loc8[8];  // count 1000
    u64 v0 = (u64)(s32)self->mUnk04;  // count 1000
    if (!(v0 >= (u64)a1)) {  // count 1000
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));  // count 1000
        Floats4f r0 = ConstructScopedTaggedBuffer(loc8, t0 << 3);  // count 1000
        u64 v1 = self->mUnk08;  // count 1000
        u64 v2 = (u64)(s32)self->mUnk00;  // count 1000
        u64 m10;  // count 1000
        if ((u32)v2 == 0) {  // count 1000
            m10 = v1;  // count 1000
        } else {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);  // count 1000
            u64 l0 = v1;  // count 1000
            u64 l1 = At<u64>(loc8, 0);  // count 1000
            for (;;) {  // count 1000
                At<u32>(l1, 0) = At<u32>(l0, 0);  // count 10000
                u64 v5 = At<u64>(l0, 0x8);  // count 10000
                At<u64>(l0, 0x8) = 0;  // count 10000
                At<u64>(l1, 0x8) = v5;  // count 10000
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);  // count 10000
                if ((u8*)((u8*)l0 + 0x18) != t2) {  // count 10000
                    l0 = (u64)l0 + 0x18;  // count 10000
                    l1 = (u64)l1 + 0x18;  // count 10000
                    continue;  // count 10000
                }
                break;  // count 10000
            }
            u64 v7 = self->mUnk08;  // count 1000
            u64 v8 = (u64)(s32)self->mUnk00;  // count 1000
            u64 m8;  // count 1000
            if ((u32)v8 == 0) {  // count 1000
                m8 = v7;  // count 1000
            } else {
                u64 t3 = (u64)&((u16*)(v8))[v8];  // count 1000
                u64 l7 = (u64)v7 + 0x8;  // count 1000
                u64 endl8 = (u64)((u64)v7 + 0x8) + (t3 << 3);  // count 1000
                for (;;) {  // count 1000
                    u8* v9 = At<u8*>(l7, 0);  // count 10000
                    if (v9 != 0) {  // count 10000
                        At<u64>(l7, 0) = 0;  // count 3000
                        HeapFree(v9);  // count 3000
                    }
                    if ((u64)l7 + 0x18 == endl8) {  // count 10000
                        break;  // count 10000
                    }
                    l7 = (u64)l7 + 0x18;  // count 10000
                }
                m8 = self->mUnk08;  // count 1000
            }
            m10 = m8;  // count 1000
        }
        Free(m10);  // count 1000
        self->mUnk08 = At<u64>(loc8, 0);  // count 1000
        self->mUnk04 = (u32)a1;  // count 1000
    }
}
