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
void ReadProps8AB398(Props8AB398* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCE73C1A7:  // IntCounter.Max
            p->mMax = ReadLongHot(in);
            break;
        case 0xC44C38AD:  // IntCounter.InitialValue
            ReadLongValue(&p->mInitialValue, in, scope);
            break;
        case 0x9335598B:  // IntCounter.OverflowMode
            p->mOverflowMode = ReadEnum8AB5C0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
