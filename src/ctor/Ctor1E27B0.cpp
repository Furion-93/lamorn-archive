// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710061D6C8(u64, void*) __asm__("Fn_710061D6C8");

struct Obj1E27B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xF8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

struct Ret1E27B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1E27B0 Fn_71001E27B0(Obj1E27B0* self, u64 a1) __asm__("Fn_71001E27B0");

// 0x71001E27B0
Ret1E27B0 Fn_71001E27B0(Obj1E27B0* self, u64 a1) {
    Ret1E27B0 ret;
    if (((u32)At<u8>((u8*)self->mUnk08, 0x210)) != 0) {
        u64 t0 = (u64)self->mUnk1C & 0x1FFFFull;  // cold
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));  // cold
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);  // cold
        u64 v3 = At<u64>(t2, 0);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>(v3, 0), 0x10)))(v3);  // cold
        new (&ret) Result(Fn_710061D6C8(v3, ((u8*)self->mUnk08) + 0xF4));  // cold
        return ret;  // cold
    }
    u64 v7 = self->mUnk118;
    u64 v8 = self->mUnk120;
    ret.mUnk00 = v7;
    ret.mUnk08 = v8;
    ADD_REF_COUNT(v8);
    return ret;
}
