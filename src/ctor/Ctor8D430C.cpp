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
    struct Vec {
        f32 x, y, z;
    };
    u8* base = (u8*)Fn_7100864B10(self->mUnk00, self->mUnk08) + 0x235F0;
    Vec v = {At<f32>(a1, 0xC), At<f32>(a1, 0x10), At<f32>(a1, 0x14)};
    RotateVector(base, &v);
}
