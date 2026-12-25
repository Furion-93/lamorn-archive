// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_71008D7420(void*, u64) __asm__("Fn_71008D7420");
void Fn_ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");

struct Obj8D73C0 {
    u32 mUnk00;  // 0x00
};

u64 Init8D73C0(Obj8D73C0* self, u64 a1);

// 0x71008D73C0
u64 Init8D73C0(Obj8D73C0* self, u64 a1) {
    u64 t0 = (u64)(s32)(u32)a1;
    self->mUnk00 = 0x0;
    Fn_ReservePacked16HeapArrayNew(self, t0);
    Fn_71008D7420((u8*)self + 0x10, t0);
    Fn_71008D7420((u8*)self + 0x20, t0);
    return Fn_71008D7420((u8*)self + 0x30, t0);
}
