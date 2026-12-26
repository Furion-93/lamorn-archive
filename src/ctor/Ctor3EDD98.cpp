// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Values3EDDC0_Get(u64, u64, u64) __asm__("_ZNK12Values3EDDC03GetEjj");

struct Obj3EDD98 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

struct Ret3EDD98 {
    u8 mPad0[0x18];
};

Ret3EDD98 Fn_71003EDD98(Obj3EDD98* self, u64 a1, u64 a2) __asm__("Fn_71003EDD98");

// 0x71003EDD98
Ret3EDD98 Fn_71003EDD98(Obj3EDD98* self, u64 a1, u64 a2) {
    Ret3EDD98 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk10;
    u64 t0 = v0 + (u64)(u32)a1 * (u64)(u32)0x28u;
    u64 t1 = v1 + (u64)(u32)a2 * (u64)(u32)0x18u;
    new (&ret) Result(Values3EDDC0_Get(t0, (u64)(u32)a2, (u64)At<u32>(t1, 0x4)));
    return ret;
}
