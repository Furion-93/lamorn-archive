// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct Obj257994 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_257994 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100257994(Obj257994* self, u64 a1, Arg2_257994* a2) __asm__("Fn_7100257994");

// 0x7100257994
[[gnu::cold]] u64 Fn_7100257994(Obj257994* self, u64 a1, Arg2_257994* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (s64)t0 >> 2;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)t2 + 1;
    if (t3 > v2) {
        U32GrowVector_Grow2(self, 1);  // cold
    }
    u64 t4 = ~t1;
    if (!((s64)(u64)(t4 + t2) < 0)) {
        u64 l0 = t2;
        for (;;) {
            u8* t5 = (u8*)((u64)&((f32*)(self->mUnk08))[l0]);
            At<u32>(t5, 0) = At<u32>(t5, -4);
            if (t1 != (u64)((u8*)l0 - 1)) {
                l0 = (u64)l0 - 1;
                continue;
            }
            break;
        }
    }
    u64 v5 = self->mUnk08;
    u32 v6 = a2->mUnk00;
    u8* t6 = (u8*)((u64)&((f32*)(v5))[t1]);
    At<u32>(t6, 0) = v6;
    u32 v7 = self->mUnk00;
    u32 t7 = v7 + 1;
    self->mUnk00 = t7;
    u64 t8 = (u64)&((f32*)(self->mUnk08))[t1];
    return t8;
}
