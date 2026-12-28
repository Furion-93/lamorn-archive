// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props4C7DF4 {
    StreamString mString00;  // 0x00
    f32 mUnk18;              // 0x18
    bool mUnk1C;             // 0x1C
};

void ReadProps4C7DF4(Props4C7DF4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004C7DF4
void ReadProps4C7DF4(Props4C7DF4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // warm 1
        switch (id) {  // warm 1
        case 0xD5DC8112:
            ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x0BB4B38A:
            ReadString(&p->mString00, in, scope);
            break;
        case 0x3713029E:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
