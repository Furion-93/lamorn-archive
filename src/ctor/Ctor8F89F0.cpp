// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710055D100(void*, u64, void*, u64) __asm__("Fn_710055D100");
u64 Get3B8A84(u64, void*, u64) __asm__("_Z9Get3B8A84P9Obj3B8A84Ph");

struct Obj8F89F0;

struct Ret8F89F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg2_8F89F0 {
    u8 mPad00[0x78];
    u8 mUnk78;  // 0x78
};

Ret8F89F0 Fn_71008F89F0(Obj8F89F0* self, u64 a1, Arg2_8F89F0* a2, u64 a3) __asm__("Fn_71008F89F0");

// 0x71008F89F0
Ret8F89F0 Fn_71008F89F0(Obj8F89F0* self, u64 a1, Arg2_8F89F0* a2, u64 a3) {  // hot
    Ret8F89F0 ret;
    if (a2->mUnk78 != 0) {
        u64 r0 = Get3B8A84(a1, a2, a3);
        ret.mUnk00 = At<u64>(r0, 0);
        u64 v2 = At<u64>(r0, 0x8);
        ret.mUnk08 = v2;
        __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
        return ret;
    }
    new (&ret) Result(Fn_710055D100(self, a1, (u8*)a2 + 0x18, a3));
    return ret;
}
