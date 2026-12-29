// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakeEmpty() __asm__("Fn_7100569364");
u64 Fn_7100A8C100(u64, u64) __asm__("Fn_7100A8C100");
u64 Fn_7100A8C1E4(u64, u64, void*, void*) __asm__("Fn_7100A8C1E4");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjA8BF84 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitA8BF84(ObjA8BF84* self, u64 a1);

// 0x7100A8BF84
u64 InitA8BF84(ObjA8BF84* self, u64 a1) {
    alignas(8) u8 locC8[0x48];
    alignas(16) u8 locC0[0x8];
    alignas(8) u8 locB8[0x8];
    alignas(16) u8 locB0[0x8];
    alignas(8) u8 locA8[0x8];
    alignas(16) u8 locA0[0x8];
    alignas(8) u8 loc98[0x8];
    alignas(16) u8 loc90[0x8];
    alignas(8) u8 loc88[0x8];
    alignas(16) u8 loc40[0x48];
    alignas(8) u8 loc38[0x8];
    alignas(16) u8 loc30[0x8];
    alignas(8) u8 loc28[0x8];
    alignas(16) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(16) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc0[0x8];
    PruneEntries406FE8(self);
    u64 result2 = Fn_7100A8C100(self->mUnk20, a1);
    if (result2 != 0) {
        new (locC0) Result(MakeEmpty());
        new (locB8) Result(MakeEmpty());
        new (locB0) Result(MakeEmpty());
        new (locA8) Result(MakeEmpty());
        new (locA0) Result(MakeEmpty());
        new (loc98) Result(MakeEmpty());
        new (loc90) Result(MakeEmpty());
        new (loc88) Result(MakeEmpty());
        u32 first = At<u32>(locC0, 0);
        u32 constant = 8;
        asm volatile("" : "+r"(constant));
        At<u32>(locC8, 8) = first;
        At<u32>(locC8, 0xC) = At<u32>(locC0, 4);
        u32 first2 = At<u32>(locB8, 0);
        At<u32>(locC8, 0x10) = first2;
        At<u32>(locC8, 0x14) = At<u32>(locB8, 4);
        u32 first3 = At<u32>(locB0, 0);
        At<u32>(locC8, 0x18) = first3;
        At<u32>(locC8, 0x1C) = At<u32>(locB0, 4);
        u32 first4 = At<u32>(locA8, 0);
        At<u32>(locC8, 0x20) = first4;
        At<u32>(locC8, 0x24) = At<u32>(locA8, 4);
        u32 first5 = At<u32>(locA0, 0);
        At<u32>(locC8, 0x28) = first5;
        At<u32>(locC8, 0x2C) = At<u32>(locA0, 4);
        u32 first6 = At<u32>(loc98, 0);
        At<u32>(locC8, 0x30) = first6;
        At<u32>(locC8, 0x34) = At<u32>(loc98, 4);
        u32 first7 = At<u32>(loc90, 0);
        At<u32>(locC8, 0x38) = first7;
        At<u32>(locC8, 0x3C) = At<u32>(loc90, 4);
        u32 first8 = At<u32>(loc88, 0);
        At<u32>(locC8, 0x40) = first8;
        At<u32>(locC8, 0x44) = At<u32>(loc88, 4);
        At<u32>(locC8, 0) = 0x155DBCAB;
        At<u32>(locC8, 4) = constant;
        new (loc38) Result(MakeEmpty());
        new (loc30) Result(MakeEmpty());
        new (loc28) Result(MakeEmpty());
        new (loc20) Result(MakeEmpty());
        new (loc18) Result(MakeEmpty());
        new (loc10) Result(MakeEmpty());
        new (loc8) Result(MakeEmpty());
        new (loc0) Result(MakeEmpty());
        u32 first9 = At<u32>(loc38, 0);
        At<u32>(loc40, 8) = first9;
        At<u32>(loc40, 0xC) = At<u32>(loc38, 4);
        u32 first10 = At<u32>(loc30, 0);
        At<u32>(loc40, 0x10) = first10;
        At<u32>(loc40, 0x14) = At<u32>(loc30, 4);
        u32 first11 = At<u32>(loc28, 0);
        At<u32>(loc40, 0x18) = first11;
        At<u32>(loc40, 0x1C) = At<u32>(loc28, 4);
        u32 first12 = At<u32>(loc20, 0);
        At<u32>(loc40, 0x20) = first12;
        At<u32>(loc40, 0x24) = At<u32>(loc20, 4);
        u32 first13 = At<u32>(loc18, 0);
        At<u32>(loc40, 0x28) = first13;
        At<u32>(loc40, 0x2C) = At<u32>(loc18, 4);
        u32 first14 = At<u32>(loc10, 0);
        At<u32>(loc40, 0x30) = first14;
        At<u32>(loc40, 0x34) = At<u32>(loc10, 4);
        u32 first15 = At<u32>(loc8, 0);
        At<u32>(loc40, 0x38) = first15;
        At<u32>(loc40, 0x3C) = At<u32>(loc8, 4);
        u32 first16 = At<u32>(loc0, 0);
        At<u32>(loc40, 0x40) = first16;
        At<u32>(loc40, 0x44) = At<u32>(loc0, 4);
        At<u32>(loc40, 0) = 0x392C108F;
        At<u32>(loc40, 4) = constant;
        result2 = Fn_7100A8C1E4(result2, a1, locC8, loc40);
    }
    return result2;
}
