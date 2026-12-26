// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100864B10(u64, u64) __asm__("Fn_7100864B10");
void RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct Obj8D430C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Arg1_8D430C {
    u8 mPad00[0x14];
    f32 mUnk14;  // 0x14
};

void Fn_71008D430C(Obj8D430C* self, Arg1_8D430C* a1) __asm__("Fn_71008D430C");

// 0x71008D430C
void Fn_71008D430C(Obj8D430C* self, Arg1_8D430C* a1) {
    alignas(4) u8 loc4[0xC];
    u8* r0 = (u8*)Fn_7100864B10(self->mUnk00, (u64)self->mUnk08);
    f32 v2 = a1->mUnk14;
    At<u64>(loc4, 0) = At<u64>(a1, 0xC);
    At<f32>(loc4, 0x8) = v2;
    RotateVector(r0 + 0x235F0, loc4);
}
