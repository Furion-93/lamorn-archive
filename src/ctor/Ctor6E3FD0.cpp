// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71006E40C0(f32, f32) __asm__("Fn_71006E40C0");
f32 DbToGain(f32) __asm__("_Z8DbToGainf");
Pair2 ParseCodedValues57245C(u64) __asm__("_Z22ParseCodedValues57245CPKc");

struct Obj6E3FD0 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x10];
    f32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
};

void Fn_71006E3FD0(Obj6E3FD0* self, u8* a1, u32 a2) __asm__("Fn_71006E3FD0");

// 0x71006E3FD0
void Fn_71006E3FD0(Obj6E3FD0* self, u8* a1, u32 a2) {
    u64 t0 = (u64)(u32)a2 * (u64)(u32)0x50u;
    u64 t1 = (u64)(a1) + t0;
    Pair2 p0 = ParseCodedValues57245C(At<u64>(t1, 0));
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m1;
    u64 m2;
    if ((u32)r0 < 0xBu) {
        m1 = y0;
        m2 = r0;
    } else {
        u64 t2 = (u64)a1 + (u64)(u32)a2 * (u64)(u32)0x50u;
        Pair2 p1 = Fn_71006E40C0((f32)__builtin_bit_cast(s32, At<f32>(t2, 0x30)), 0.0f);
        m1 = p1.y;
        m2 = p1.x;
    }
    u64 t4 = (u64)a1 + (u64)(u32)a2 * (u64)(u32)0x50u;
    Pair2 p2 = ParseCodedValues57245C(At<u64>(t4, 0x18));
    f32 r3 = DbToGain(At<f32>(t4, 0x38));
    u64 v4 = At<u64>(t4, 0x3C);
    At<u64>(self, 0x1C) = m2;
    self->mUnk00 = r3;
    f32 v5 = At<f32>(t4, 0x4C);
    At<u64>(self, 0x24) = m1;
    At<u64>(self, 0x2C) = p2.x;
    At<u64>(self, 0x34) = p2.y;
    At<u64>(self, 0x4) = v4;
    u64 v6 = At<u64>(t4, 0x44);
    self->mUnk14 = v5;
    At<u64>(self, 0xC) = v6;
    self->mUnk18 = At<u32>(t4, 0x34);
}
