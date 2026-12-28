// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11DBA54 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProps11DBA54(Props11DBA54* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DBA54
[[gnu::cold]] void ReadProps11DBA54(Props11DBA54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x68999D0E:
            ReadBool(&p->mUnk01, in, scope);  // count 1000
            break;  // count 1000
        case 0xD7F0419B:
            ReadBool(&p->mUnk02, in, scope);  // count 1000
            break;  // count 1000
        case 0xBF2C11DB:
            ReadBool(&p->mUnk03, in, scope);  // count 1000
            break;  // count 1000
        case 0x8B294D2E:
            ReadBool(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xF2D5D4BE:
            ReadBool(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        case 0xFCFCE6E6:
            ReadBool(&p->mUnk05, in, scope);  // count 1000
            break;  // count 1000
        case 0x54AD680D:
            ReadBool(&p->mUnk06, in, scope);  // count 1000
            break;  // count 1000
        case 0x1878894A:
            ReadBool(&p->mUnk07, in, scope);  // count 1000
            break;  // count 1000
        case 0xF0965F0D:
            ReadBool(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x8C79533E:
            ReadBool(&p->mUnk09, in, scope);  // count 1000
            break;  // count 1000
        case 0x802D7816:
            ReadBool(&p->mUnk0A, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
