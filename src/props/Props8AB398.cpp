// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum8AB5C0(CInputStream& in) __asm__("Fn_71008AB5C0");

struct Props8AB398 {
    u8 _00[0x8];
    u32 mInitialValue;  // 0x08
    u32 mMax;           // 0x0C
    u32 mOverflowMode;  // 0x10
};

void ReadProps8AB398(Props8AB398* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008AB398
[[gnu::cold]] void ReadProps8AB398(Props8AB398* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xCE73C1A7:  // IntCounter.Max
            p->mMax = ReadLongRare2(in);
            break;
        case 0xC44C38AD:  // IntCounter.InitialValue
            ReadLongValue(&p->mInitialValue, in, scope);  // count 75000000
            break;
        case 0x9335598B:  // IntCounter.OverflowMode
            p->mOverflowMode = ReadEnum8AB5C0(in);  // count 5859375
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
