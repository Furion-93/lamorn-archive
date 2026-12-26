// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj591FD0 {
    u8 mPad00[0xD80];
    u32 mUnkD80;  // 0xD80
    u8 mPadD84[0x6C];
    u32 mUnkDF0;  // 0xDF0
};

struct Ret591FD0 {
    u8 mPad0[0x18];
};

Ret591FD0 Fn_7100591FD0(Obj591FD0* self, u64 a1) __asm__("Fn_7100591FD0");

// 0x7100591FD0
Ret591FD0 Fn_7100591FD0(Obj591FD0* self, u64 a1) {
    Ret591FD0 ret;
    u64 t0 = (u64)((u64)self->mUnkD80 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    new (&ret) Result(NodeMatrixA7714(At<u64>(At<u8*>(At<u8*>(v1, 0x2E8), 0), 0x8), (u64)self->mUnkDF0));
    return ret;
}
