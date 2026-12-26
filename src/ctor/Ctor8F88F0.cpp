// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71008F89F0(void*, u64, void*, u64) __asm__("Fn_71008F89F0");
u64 Get363454(u64, void*, u64) __asm__("_Z9Get363454P9Obj363454Ph");

struct Obj8F88F0;

struct Ret8F88F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg2_8F88F0 {
    u8 mPad00[0xE0];
    u8 mUnkE0;  // 0xE0
};

Ret8F88F0 Fn_71008F88F0(Obj8F88F0* self, u64 a1, Arg2_8F88F0* a2, u64 a3) __asm__("Fn_71008F88F0");

// 0x71008F88F0
Ret8F88F0 Fn_71008F88F0(Obj8F88F0* self, u64 a1, Arg2_8F88F0* a2, u64 a3) {
    Ret8F88F0 ret;
    if (a2->mUnkE0 == 0) {
        new (&ret) Result(Fn_71008F89F0(self, a1, (u8*)a2 + 0x60, a3));  // cold
        return ret;  // cold
    }
    u64 r1 = Get363454(a1, a2, a3);
    ret.mUnk00 = At<u64>(r1, 0);
    u64 v2 = At<u64>(r1, 0x8);
    ret.mUnk08 = v2;
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    return ret;
}
