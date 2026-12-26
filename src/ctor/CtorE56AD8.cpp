// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE56AD8 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
};

struct Arg2_E56AD8 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
};

u32 Fn_7100E56AD8(ObjE56AD8* self, u32 a1, Arg2_E56AD8* a2) __asm__("Fn_7100E56AD8");

// 0x7100E56AD8
u32 Fn_7100E56AD8(ObjE56AD8* self, u32 a1, Arg2_E56AD8* a2) {
    u32 t0 = (u32)a1 & 0xE00000u;
    if (!(t0 != (0x400u << 12))) {
        u32 t1 = (u32)a1 & 0x3Fu;
        u64 v0 = self->mUnk40;
        f64 v1 = a2->mUnk00;
        u64 t2 = (u64)&((u64*)(v0))[(u64)(u32)t1];
        u64 v2 = At<u64>(t2, 0);
        u32 t3 = (u32)(((u32)a1 >> 6) & 0x3FF);
        u64 t4 = (u64)&((u64*)(v2))[(u64)(u32)t3];
        At<f64>(t4, 0x4) = v1;
        At<f64>(t4, 0xC) = a2->mUnk08;
        At<f64>(t4, 0x14) = a2->mUnk10;
        At<f64>(t4, 0x1C) = a2->mUnk18;
        At<f64>(t4, 0x24) = a2->mUnk20;
        u32 v7 = self->mUnk04;
        self->mUnk04 = v7 | 0x80u;
    }
    u32 t6 = (u32)((t0 == (0x400u << 12)) ? 1 : 0);
    return t6;
}
