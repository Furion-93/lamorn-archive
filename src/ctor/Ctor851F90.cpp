// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71008520B0(void*) __asm__("Fn_71008520B0");

struct Obj851F90 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_851F90 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

u64 Fn_7100851F90(Obj851F90* self, u64 a1, Arg2_851F90* a2) __asm__("Fn_7100851F90");

// 0x7100851F90
u64 Fn_7100851F90(Obj851F90* self, u64 a1, Arg2_851F90* a2) {
    u64 v0 = self->mUnk08;
    u64 t1 = (s64)((u64)a1 - v0) >> 5;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    if (((u32)t2 + 1) > v2) {
        Fn_71008520B0(self);  // cold
    }
    if ((s64)(u64)((~t1) + t2) >= 0) {
        u64 l0 = t2 - t1;  // cold
        u64 l1 = t2 << 5;  // cold
        for (;;) {  // cold
            u64 v3 = self->mUnk08;  // cold
            u64 t7 = v3 + l1;  // cold
            u32 v4 = At<u8>(t7, -0x14);  // cold
            At<u8>(t7, 0xC) = (u8)v4;  // cold
            if (v4 != 0) {  // cold
                u64 t8 = t7 - 0x20ull;  // cold
                u64 v5 = At<u64>(t8, 0);  // cold
                u32 v6 = At<u32>(t8, 0x8);  // cold
                At<u64>(t7, 0) = v5;  // cold
                At<u32>(t7, 0x8) = v6;  // cold
            }
            u32 v7 = At<u8>(t7, -4);  // cold
            At<u8>(t7, 0x1C) = (u8)v7;  // cold
            if (v7 != 0) {  // cold
                At<u64>(t7, 0x10) = At<u64>(t7, -0x10);  // cold
                At<u32>(t7, 0x18) = At<u32>(t7, -8);  // cold
            }
            u64 t9 = l0 - 1;  // cold
            if ((s64)l0 <= (s64)1) {  // cold
                break;
            }
            l0 = t9;  // cold
            l1 = (u64)l1 - 0x20;  // cold
        }
    }
    u64 v10 = self->mUnk08;
    u64 t10 = v10 + (t1 << 5);
    At<u8>(t10, 0xC) = (u8)a2->mUnk0C;
    if (a2->mUnk0C != 0) {
        u64 v13 = a2->mUnk00;
        At<u32>(t10, 0x8) = a2->mUnk08;
        At<u64>(t10, 0) = v13;
    }
    At<u8>(t10, 0x1C) = (u8)a2->mUnk1C;
    if (a2->mUnk1C != 0) {
        u64 v17 = a2->mUnk10;
        At<u32>(t10, 0x18) = a2->mUnk18;
        At<u64>(t10, 0x10) = v17;
    }
    u32 v19 = self->mUnk00;
    self->mUnk00 = v19 + 1;
    u64 v20 = self->mUnk08;
    return v20 + (t1 << 5);
}
