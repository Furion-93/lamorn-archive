// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj8DE878 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Init8DE878(Obj8DE878* self, u64 a1);

// 0x71008DE878
void Init8DE878(Obj8DE878* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk18;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)a1 << 2;
        u64 m2;
        if (t0 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
            m2 = r0;
        }
        u64 v1 = (u64)(s32)self->mUnk1C;
        if ((u32)v1 != 0) {
            u64 l0 = 0;
            for (;;) {
                u64 v2 = self->mUnk00;
                u64 v3 = self->mUnk08;
                u64 t1 = v3 + l0;
                u64 v4 = (u64)(s32)self->mUnk18;
                u64 t5 = (u64)&((f32*)(v2))[((t1 < v4) ? t1 : (l0 + (v3 - v4)))];
                u32 v5 = At<u32>(t5, 0);
                u64 t6 = (u64)&((f32*)(m2))[l0];
                At<u32>(t6, 0) = v5;
                if (v1 == (u64)((u8*)l0 + 0x1)) {
                    break;
                }
                l0 = (u64)l0 + 0x1;
            }
        }
        u8* v6 = (u8*)self->mUnk00;
        if (v6 != 0) {
            HeapFree(v6);
        }
        u64 v13 = (u64)(s32)self->mUnk1C;
        u64 t12 = (u64)(s32)(u32)a1;
        self->mUnk18 = (u32)a1;
        self->mUnk00 = m2;
        self->mUnk08 = 0;
        u64 t14 = (u64)((v13 < (u64)(s32)(u32)a1) ? v13 : (v13 - t12));
        self->mUnk10 = t14;
    }
}
