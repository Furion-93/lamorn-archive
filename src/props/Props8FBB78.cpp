// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8FBB78 {
    StreamString mName;  // 0x00
    u32 mIndex;          // 0x18
    u32 mNumber;         // 0x1C
};

void ReadProps8FBB78(Props8FBB78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FBB78");

// 0x71008FBB78
[[gnu::cold]] void ReadProps8FBB78(Props8FBB78* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x02D82635:  // EnumSelector.Value.Name
                ReadString(&p->mName, in, scope);  // count 300000000
                break;
            case 0x9D57D098:  // EnumSelector.Value.Index
                ReadLongValue(&p->mIndex, in, scope);  // count 37500000
                break;
            case 0xF3046B43:  // EnumSelector.Value.Number
                ReadLongValue(&p->mNumber, in, scope);  // count 1125000
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
