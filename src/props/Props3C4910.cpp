// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props3C4910 {
    StreamString mString00;  // 0x00
    bool mUnk18;             // 0x18
};

void ReadProps3C4910(Props3C4910* p, CInputStream& in, const LooseDataScope& scope);

// 0x71003C4910
[[gnu::cold]] void ReadProps3C4910(Props3C4910* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x313F0004:
                ReadString(&p->mString00, in, scope);
                break;
            case 0xF084159D:
                ReadBool(&p->mUnk18, in, scope);  // count 500
                break;
            default:
                in.Skip(size);  // count 5
                break;
            }
        } while (--n != 0);
    }
}
