// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_710051E104(void*, void*) __asm__("Fn_710051E104");
Result EulerMatrixDDA9E4(void*) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");

struct ObjEA21C4 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
};

void InitEA21C4(ObjEA21C4* self, u8* a1);

// 0x7100EA21C4
void InitEA21C4(ObjEA21C4* self, u8* a1) {
    alignas(4) u8 locC[0x24];
    u64 field40 = self->mUnk40;
    u64 method = At<u64>(At<u64>(field40, 0), 0x20);
    f32 made2 = ((f32 (*)(u64, void*))method)(field40, a1);
    f32 made3 = __builtin_fabsf(made2);
    if (made3 < At<f32>(kPushStep, 0) && self->mUnk38 != 0) {
        self->mUnk38 = 0;
        self->mUnk4C = 1;
    }
    f32 field48 = self->mUnk48;
    u8* inner = a1 + 4;
    if (At<u8>(a1, 0x14) == 0) {
        At<u64>(inner, 0) = 0;
        At<u64>(inner, 8) = 0;
        At<u8>(a1, 0x14) = 1;
    }
    f32 made4 = made2 * At<f32>(kDegToRadCF, 0);
    f32 held = field48;
    asm volatile("" : "+w"(held));
    At<f32>(a1, 0xC) = made4 + held;
    u8* inner2 = a1 + 0x48;
    new (locC) Result(EulerMatrixDDA9E4(inner));
    Fn_710051E104(inner2, locC);
}
