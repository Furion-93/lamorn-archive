// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakeValue(u64) __asm__("Fn_71005212D4");
void ReadFirstWord(void*) __asm__("Fn_71005212E0");
u64 Fn_71005212E8(void*, u64) __asm__("Fn_71005212E8");

struct Obj52128C;

struct Ret52128C {
    u8 mPad0[0x18];
};

Ret52128C Fn_710052128C(Obj52128C* self, u64 a1, u8* a2) __asm__("Fn_710052128C");

// 0x710052128C
Ret52128C Fn_710052128C(Obj52128C* self, u64 a1, u8* a2) {
    Ret52128C ret;
    ReadFirstWord((u8*)a2 + 0x4);
    u64 r1 = Fn_71005212E8(self, a1);
    new (&ret) Result(MakeValue((u64)At<u32>(r1, 0)));
    return ret;
}
