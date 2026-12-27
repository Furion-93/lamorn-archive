// build-flags: -mllvm -sink-common-insts=false
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Result(void*, u32, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct ObjEF2628;

struct RetEF2628 {
    u8 mPad0[0x18];
};

RetEF2628 Fn_7100EF2628(u32 self, u8* a1) __asm__("Fn_7100EF2628");

// 0x7100EF2628
RetEF2628 Fn_7100EF2628(u32 self, u8* a1) {
    alignas(4) u8 locC[0x54];
    RetEF2628 ret;
    Result(&ret, 0xFFFFFFFF, 0);
    {
        switch (self) {
            default:
            return ret;
            case 0:
            {
                Result(locC, (u64)At<u32>(a1, 0xC), (u64)At<u32>(a1, 0x40));
            }
            break;
            case 1:
            {
                Result(locC, (u64)At<u32>(a1, 0x10), (u64)At<u32>(a1, 0x40));
            }
            break;
            case 2:
            {
                Result(locC, (u64)At<u32>(a1, 0x14), (u64)At<u32>(a1, 0x40));
            }
            break;
            case 3:
            {
                Result(locC, (u64)At<u32>(a1, 0x18), (u64)At<u32>(a1, 0x40));
            }
            break;
            case 4:
            {
                Result(locC, (u64)At<u32>(a1, 0x1C), (u64)At<u32>(a1, 0x40));
            }
            break;
            case 5:
            {
                Result(locC, (u64)At<u32>(a1, 0x20), (u64)At<u32>(a1, 0x40));
            }
            break;
        }
        Fn_OptionalPairRecord_aSEOS_(&ret, locC);
    }
    return ret;
}
