// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71006D04D0(u64, void*, u64, f32, f32) __asm__("Fn_71006D04D0");

struct Obj6D044C {
    u8 mPad00[0x84];
    u32 mUnk84;  // 0x84
};

struct Ret6D044C {
    u8 mPad0[0x18];
};

Ret6D044C Init6D044C(Obj6D044C* self, u64 a1, f32 f0, f32 f1);

// 0x71006D044C
Ret6D044C Init6D044C(Obj6D044C* self, u64 a1, f32 f0, f32 f1) {
    Ret6D044C ret;
    u64 t0 = (u64)((u64)self->mUnk84 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    u64 v3 = (u64)VtableEntry(v1, 0x10);
    u8* early0 = (u8*)self + 0xA0;
    ((void (*)(u64))v3)(v1);
    new (&ret) Result(Fn_71006D04D0(a1, early0, v1, f0, f1));
    return ret;
}
