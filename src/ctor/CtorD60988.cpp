// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");

struct ObjD60988;

struct RetD60988 {
    u8 mPad0[0x18];
};

RetD60988 InitD60988(ObjD60988* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100D60988
RetD60988 InitD60988(ObjD60988* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(8) u8 loc8[0x64];
    RetD60988 ret;
    At<u32>(loc8, 0) = 5;
    At<u32>(loc8, 0x4) = (u32)a3;
    At<u32>(loc8, 0x20) = (u32)(u64)self;
    At<u32>(loc8, 0x24) = (u32)a1;
    At<u32>(loc8, 0x8) = 0;
    u32 t0 = ((u32)a4 + 1);
    At<u64>(loc8, 0x10) = 0;
    At<s64>(loc8, 0x18) = 0;
    At<u32>(loc8, 0x28) = (u32)a2;  // warm 100
    At<u8>(loc8, 0x2C) = 0xFF;
    At<u64>(loc8, 0x30) = 3;
    At<u32>(loc8, 0x38) = (u32)a4;
    At<u32>(loc8, 0x40) = (u32)a5;
    At<u32>(loc8, 0x44) = (u32)a5;
    At<u32>(loc8, 0x3C) = (u32)((t0 < 3) ? (u32)a4 : ~0);  // warm 100
    At<u32>(loc8, 0x48) = (u32)a5;
    At<u64>(loc8, 0x4C) = 0xFFFFFFFF;
    At<u64>(loc8, 0x54) = FloatBits(16.0f);
    At<u64>(loc8, 0x5C) = 0xFFFFFFFF;
    new (&ret) Result(Fn_7100630E0C(loc8));
    FlaggedBufferArray8E62B4_Free(loc8);
    return ret;
}
