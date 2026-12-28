// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties6E58E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties6E58E4P16Properties6E58E4R12CInputStreamRK14LooseDataScope");

struct Props6E5758 {
    u8 mProps00[0x1];  // 0x00
    u8 mProps01[0x1];  // 0x01
    u8 mProps02[0x1];  // 0x02
    bool mUnk03;       // 0x03
    bool mUnk04;       // 0x04
    bool mUnk05;       // 0x05
};

void ReadProps6E5758(Props6E5758* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006E5758
[[gnu::cold]] void ReadProps6E5758(Props6E5758* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x91D24A7F:
            ReadProperties6E58E4(&p->mProps01, in, scope);
            break;
        case 0x4BB2534F:
            ReadBool(&p->mUnk04, in, scope);  // count 666
            break;  // count 666
        case 0xBFB48C23:
            ReadProperties6E58E4(&p->mProps00, in, scope);  // count 444
            break;  // count 444
        case 0xF3A430C2:
            ReadBool(&p->mUnk03, in, scope);  // count 296
            break;  // count 296
        case 0xE4C7544B:
            ReadBool(&p->mUnk05, in, scope);  // count 197
            break;  // count 197
        case 0xF8B1E803:
            ReadProperties6E58E4(&p->mProps02, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
