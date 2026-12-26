// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakeValue(f32) __asm__("Fn_710077B4A4");
u64 Fn_71012C84B4(void*, u64) __asm__("Fn_71012C84B4");

struct Obj12CBCAC;

struct Ret12CBCAC {
    u8 mPad0[0x18];
};

Ret12CBCAC Fn_71012CBCAC(Obj12CBCAC* self, u64 a1) __asm__("Fn_71012CBCAC");

// 0x71012CBCAC
Ret12CBCAC Fn_71012CBCAC(Obj12CBCAC* self, u64 a1) {
    Ret12CBCAC ret;
    u64 r0 = Fn_71012C84B4(self, a1);
    u64 v0 = At<u64>(r0, 0xA8);
    new (&ret) Result(MakeValue(At<u32>(v0, 0x18) != 2 ? 0.0f : At<f32>(v0, 0xB8C)));
    return ret;
}
