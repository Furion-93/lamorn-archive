// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
void Fn_7100627E0C(void*, void*) __asm__("Fn_7100627E0C");
Floats4f Fn_71007B5F20(void*) __asm__("Fn_71007B5F20");
Floats4f Fn_71008D6474(void*, void*) __asm__("Fn_71008D6474");
Result Fn_71008D8630(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71008D8630");
Floats4f Fn_71008D8694(void*, void*) __asm__("Fn_71008D8694");
void Fn_71008D8764(void*, u64, f32, f32, f32, f32) __asm__("Fn_71008D8764");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8D8500 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x44];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x20];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

struct Arg1_8D8500 {
    u64 mUnk00;  // 0x00
};

struct Arg3_8D8500 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71008D8500(Obj8D8500* self, Arg1_8D8500* a1, u64 a2, Arg3_8D8500* a3) __asm__("Fn_71008D8500");

// 0x71008D8500
void Fn_71008D8500(Obj8D8500* self, Arg1_8D8500* a1, u64 a2, Arg3_8D8500* a3) {
    alignas(4) u8 locC[0x14];
    self->mUnk38 = 0;
    self->mUnk00 = 4;
    self->mUnk20 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk28 = 0;
    self->mUnk40 = 0xFFFFFFFF;
    self->mUnk08 = 0;
    self->mUnk30 = 0;
    RawMemcpy((u8*)self + 0x48, a2, 0x30);
    u64 v1 = At<u64>(a1->mUnk00, 0x20);
    new (locC + 0x4) Result(((Result (*)(void*, u64))v1)(a1, a2));
    Floats4f r2 = Fn_71008D6474((u8*)self + 0x78, locC + 0x4);
    Fn_7100019F00(locC + 0x4, r2.f0, r2.f1, r2.f2, r2.f3);
    Floats4f r4 = Fn_71008D8694((u8*)self + 0x90, ((u8*)self->mUnk88) + 0x18);
    self->mUnkB0 = 0xFFFFFFFF;
    self->mUnkB8 = a3->mUnk00;
    u64 v4 = a3->mUnk08;
    self->mUnkC0 = v4;
    ADD_REF_COUNT(v4);
    u64 v5 = self->mUnkB8;
    u64 v6 = self->mUnk88;
    At<u8>(locC, 0) = 0;
    new (locC + 0x4) Result(Fn_71008D8630(v5, locC, v6, r4.f0, r4.f1, r4.f2, r4.f3));
    Fn_7100627E0C((u8*)self + 0x8, locC + 0x4);
    Floats4f r7 = Fn_71007B5F20(locC + 0x4);
    Fn_71008D8764((u8*)self + 0x30, 0x31, r7.f0, r7.f1, r7.f2, r7.f3);
}
