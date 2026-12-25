// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

void Fn_7100985E24(void*, u64) __asm__("Fn_7100985E24");
u64 Fn_710126282C(void*, u64, u64, u64) __asm__("Fn_710126282C");
u64 Fn_71012628D8(void*, u64, u64, u64) __asm__("Fn_71012628D8");

struct Obj126276C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0xD3];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
};

u64 Fn_710126276C(Obj126276C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710126276C");

// 0x710126276C
u64 Fn_710126276C(Obj126276C* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnkE0;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
    u64 t3 = (u64)((u64)a3 - (u64)a2);
    u64 t4 = (u64)((s64)t3 >> 2);
    u64 t5 = (u64)(t4 * 0xAAAAAAAAAAAAAAABull);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t6 = (u64)(v1 + (u64)(s32)(u32)t5);
    self->mUnk00 = (u32)t6;
    Fn_7100985E24(self, t6);
    u32 v2 = (u32)self->mUnk04;
    if (v2 == 0) {
        u64 t7 = (u64)((u64)(u64)((u8*)self + 0x8) + t2 * 0xCull);
        u64 t8 = (u64)(t7 + 0x4ull);
        return Fn_710126282C((u8*)self + 0x8, t8, a2, a3);
    } else {
        u64 v3 = self->mUnkD8;
        u64 t9 = (u64)(v3 + t2 * 0xCull);
        u64 r2 = Fn_71012628D8((u8*)self + 0xD0, t9, t5, a2);
        u64 v4 = self->mUnkD8;
        self->mUnkE0 = v4;
        return r2;
    }
}
