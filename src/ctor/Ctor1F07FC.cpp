// build-flags: -mllvm -sink-common-insts=false
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Result(void*, u32, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct Ret1F07FC {
    u8 mPad0[0x18];
};

Ret1F07FC Fn_71001F07FC(u32 self, u8* a1) __asm__("_Z9Get1F07FCP9Obj1F07FCPh");

// 0x71001F07FC
Ret1F07FC Fn_71001F07FC(u32 self, u8* a1) {
    alignas(4) u8 locC[0x54];
    Ret1F07FC ret;
    Result(&ret, At<u32>(a1, 0xC), At<u32>(a1, 0x44));
    {
        switch (self) {
            default:
                return ret;
            case 0:
                {
                    Result(locC, (u64)At<u32>(a1, 0xC), (u64)At<u32>(a1, 0x44));
                }
                break;
            case 1:
                {
                    Result(locC, (u64)At<u32>(a1, 0x10), (u64)At<u32>(a1, 0x44));
                }
                break;
            case 2:
                {
                    Result(locC, (u64)At<u32>(a1, 0x14), (u64)At<u32>(a1, 0x44));
                }
                break;
            case 3:
                {
                    Result(locC, (u64)At<u32>(a1, 0x18), (u64)At<u32>(a1, 0x44));
                }
                break;
            case 4:
                {
                    Result(locC, (u64)At<u32>(a1, 0x1C), (u64)At<u32>(a1, 0x44));
                }
                break;
        }
        Fn_OptionalPairRecord_aSEOS_(&ret, locC);
    }
    return ret;
}
