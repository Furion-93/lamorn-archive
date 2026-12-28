// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props3C4910 {
    StreamString mUnk00;  // 0x00
    bool mUnk18;          // 0x18
};

void ReadProps3C4910(Props3C4910* p, CInputStream& in, const LooseDataScope& scope);

// 0x71003C4910
void ReadProps3C4910(Props3C4910* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x313F0004:
            ReadString(&p->mUnk00, in, scope);
            break;
        case 0xF084159D:
            ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
