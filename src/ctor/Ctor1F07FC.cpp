// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Result(void*, u32, u64) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct Obj1F07FC;

struct Ret1F07FC {
    u8 mPad0[0x18];
};

Ret1F07FC Get1F07FC(Obj1F07FC* self, u8* a1);

// 0x71001F07FC
Ret1F07FC Get1F07FC(Obj1F07FC* self, u8* a1) {
    alignas(4) u8 locC[0x54];
    Ret1F07FC ret;
    u64 r0 = Result(&ret, (u64)At<u32>(a1, 0xC), (u64)At<u32>(a1, 0x44));
    if ((u32)(u64)self > 4) {
    } else {
        u32 m0;
        switch ((u32)(u64)self) {
        case 0:
            {
                m0 = At<u32>(a1, 0xC);
            }
            break;
        case 1:
            {
                m0 = At<u32>(a1, 0x10);
            }
            break;
        case 2:
            {
                m0 = At<u32>(a1, 0x14);
            }
            break;
        case 3:
            {
                m0 = At<u32>(a1, 0x18);
            }
            break;
        case 4:
            {
                m0 = At<u32>(a1, 0x1C);
            }
            break;
        }
        Result(locC, (u64)m0, (u64)At<u32>(a1, 0x44));
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, locC);
    }
    return ret;
}
