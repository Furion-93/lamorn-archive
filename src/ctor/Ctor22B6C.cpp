// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_ScopedTaggedBuffer_C1Em(void*, u64) __asm__("_ZN18ScopedTaggedBufferC1Em");

struct Obj22B6C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init22B6C(Obj22B6C* self, u64 a1);

// 0x7100022B6C
void Init22B6C(Obj22B6C* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        Floats4f r0 = Fn_ScopedTaggedBuffer_C1Em((loc8 + 0x0), t1);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v2 == 0) {
            m10 = v1;
        } else {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
            u64 v3 = At<u64>(loc8, 0x0);
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l1, 0x8) = v5;
                u32 v6 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l1, 0x10) = v6;
                if ((u8*)((u8*)l0 + 0x18) != (u8*)t2) {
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
            u64 m8;
            if ((u32)v8 == 0) {
                m8 = v7;
            } else {
                u64 t3 = (u64)&((u16*)(v8))[v8];
                u64 t4 = (u64)(t3 << 3);
                u64 l7 = (u64)(u64)(u8*)v7 + 0x8;
                u64 l8 = t4;
                for (;;) {
                    u64 v9 = At<u64>((void*)l7, 0x0);
                    if (v9 != 0) {
                        At<u64>((void*)l7, 0x0) = 0x0;
                        HeapFree((void*)v9);
                    }
                    u64 t10 = (u64)(l8 - 0x18ull);
                    if (l8 != 0x18ull) {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x18;
                        u64 nl8 = t10;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v16 = self->mUnk08;
                m8 = v16;
            }
            m10 = m8;
        }
        Fn_Free(m10);
        u64 v17 = At<u64>(loc8, 0x0);
        self->mUnk08 = v17;
        self->mUnk04 = (u32)a1;
    }
}
