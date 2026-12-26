// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(void*, u64, void*, u64) __asm__("Fn_71003B8780");
u64 Get363370(u64, void*, u64) __asm__("_Z9Get363370P9Obj363370Ph");
u64 Get363454(u64, void*, u64) __asm__("_Z9Get363454P9Obj363454Ph");

struct Obj3632B0;

struct Ret3632B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Arg2_3632B0 {
    u8 mPad00[0xE0];
    u8 mUnkE0;  // 0xE0
};

Ret3632B0 Fn_71003632B0(Obj3632B0* self, u64 a1, Arg2_3632B0* a2, u64 a3) __asm__("Fn_71003632B0");

// 0x71003632B0
Ret3632B0 Fn_71003632B0(Obj3632B0* self, u64 a1, Arg2_3632B0* a2, u64 a3) {
    Ret3632B0 ret;
    if (a2->mUnkE0 == 0) {
        new (&ret) Result(FetchKeyRefs(self, a1, (u8*)a2 + 0x60, a3));  // cold
        return ret;  // cold
    }
    u64 r1 = Get363454(a1, a2, a3);
    u64 r2 = Get363370(a1, a2, a3);
    u64 v1 = At<u64>(r1, 0);
    u64 v2 = At<u64>(r1, 0x8);
    ret.mUnk00 = v1;
    ret.mUnk08 = v2;
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v3 = At<u64>(r2, 0);
    u64 v4 = At<u64>(r2, 0x8);
    ret.mUnk10 = v3;
    ret.mUnk18 = v4;
    __atomic_add_fetch(&At<u32>(v4, 0x8), 1, __ATOMIC_ACQ_REL);
    return ret;
}
