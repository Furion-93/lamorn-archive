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
void ReadProps8FBB78(Props8FBB78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x02D82635:  // EnumSelector.Value.Name
            ReadString(&p->mName, in, scope);
            break;
        case 0x9D57D098:  // EnumSelector.Value.Index
            ReadLongValue(&p->mIndex, in, scope);
            break;
        case 0xF3046B43:  // EnumSelector.Value.Number
            ReadLongValue(&p->mNumber, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
