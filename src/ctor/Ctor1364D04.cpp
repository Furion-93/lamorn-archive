// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result HandleMatrix931D40(u64, u64) __asm__("_Z18HandleMatrix931D40PK17HandleOwner931D40j");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1364D04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10C];
    u32 mUnk1E8;  // 0x1E8
};

struct Ret1364D04 {
    u8 mPad0[0x18];
};

Ret1364D04 Get1364D04(Obj1364D04* self, u64 a1, u32 a2);

// 0x7101364D04
Ret1364D04 Get1364D04(Obj1364D04* self, u64 a1, u32 a2) {
    Ret1364D04 ret;
    u32 v0 = self->mUnk1E8;
    if ((u32)(v0 + 1) == 0) {
        RawMemcpy(&ret, At<u64>(self->mUnk20, 0x38), 0x30);  // cold
        return ret;  // cold
    }
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnkD8 & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v4 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v4, 0x10))(v4);
    u32 v8 = self->mUnk1E8;
    u64 v9 = At<u64>(At<u64>(v4, 0x260), 0xF8);
    if ((((u32)a2 >> 0) & 1) == 0) {
        new (&ret) Result(NodeMatrixA7714(v9, (u64)v8));  // cold
        return ret;  // cold
    }
    new (&ret) Result(HandleMatrix931D40(v9, (u64)v8));
    return ret;
}
