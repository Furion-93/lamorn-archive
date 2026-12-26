// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats3f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Floats4f Fn_71001CA2D8(void*, void*) __asm__("Fn_71001CA2D8");
u64 Fn_710074D334() __asm__("Fn_710074D334");

struct Obj1CA1D4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

struct Arg1_1CA1D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_1CA1D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg4_1CA1D4 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

Floats3f Fn_71001CA1D4(Obj1CA1D4* self, Arg1_1CA1D4* a1, Arg2_1CA1D4* a2, u64 a3, Arg4_1CA1D4* a4, u64 a5, u64 a6,
                       f32 f0, f32 f1, f32 f2) __asm__("Fn_71001CA1D4");

// 0x71001CA1D4
Floats3f Fn_71001CA1D4(Obj1CA1D4* self, Arg1_1CA1D4* a1, Arg2_1CA1D4* a2, u64 a3, Arg4_1CA1D4* a4, u64 a5, u64 a6,
                       f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc30[0x10];
    alignas(8) u8 loc0[0x30];
    self->mUnk00 = 0;
    u64 v0 = At<u64>(gLoader, 0);
    u8* early0 = (u8*)self + 0x8;
    u64 r0 = Fn_710074D334();
    u64 v1 = a1->mUnk00;
    u64 v2 = a1->mUnk08;
    At<u32>(loc0, 0) = (u32)r0;
    At<u64>(loc0, 0x28) = 0;
    At<u64>(loc0, 0x4) = v1;
    At<u64>(loc0, 0xC) = v2;
    u64 v3 = a2->mUnk00;
    u64 v4 = a2->mUnk08;
    At<u64>(loc0, 0x14) = v3;
    At<u64>(loc0, 0x1C) = v4;
    new (loc30) Result(((Result (*)(u64, void*))VtableEntry(v0, 0x20))(v0, loc0));
    Floats4f r2 = Fn_71001CA2D8(early0, loc30);
    Floats3f r3 = Fn_7100019F00(loc30, r2.f0, r2.f1, r2.f2, r2.f3);
    At<Copy8<16>>(self, 0x20) = At<Copy8<16>>(a4, 0);
    self->mUnk30 = a4->mUnk10;
    self->mUnk34 = (u32)a3;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk44 = f1;
    self->mUnk48 = f2;
    self->mUnk4C = 0;
    self->mUnk50 = (u32)a5;
    self->mUnk54 = (u8)(u32)a6;
    self->mUnk40 = f0;
    return {r3.f0, r3.f1, r3.f2};
}
