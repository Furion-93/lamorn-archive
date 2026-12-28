// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAA8EC4 {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    StreamString mString30;  // 0x30
    StreamString mString48;  // 0x48
    bool mUnk60;             // 0x60
};

void ReadPropsAA8EC4(PropsAA8EC4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AA8EC4
[[gnu::cold]] void ReadPropsAA8EC4(PropsAA8EC4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB9FD052E:
            ReadString(&p->mString00, in, scope);  // count 10000
            break;  // count 10000
        case 0xBC8B8227:
            ReadString(&p->mString18, in, scope);  // count 10000
            break;  // count 10000
        case 0xA574AE21:
            ReadString(&p->mString30, in, scope);  // count 10000
            break;  // count 10000
        case 0xE500C708:
            ReadString(&p->mString48, in, scope);  // count 10000
            break;  // count 10000
        case 0xB67E3643:
            ReadBool(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
