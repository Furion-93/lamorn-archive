// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7E8674 {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    bool mUnk30;             // 0x30
};

void ReadProps7E8674(Props7E8674* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007E8674
void ReadProps7E8674(Props7E8674* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xEAEF3310:
            ReadString(&p->mString00, in, scope);
            break;
        case 0x523D7B7A:
            ReadBool(&p->mUnk30, in, scope);
            break;
        case 0xDA160A27:
            ReadString(&p->mString18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
