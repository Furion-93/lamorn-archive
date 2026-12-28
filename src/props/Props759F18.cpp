// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props759F18 {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    u32 mUnk08;   // 0x08
    u32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15
};

void ReadProps759F18(Props759F18* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100759F18
void ReadProps759F18(Props759F18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 500
        u16 size = in.ReadShort();  // count 500
        switch (id) {  // count 500
        case 0x75AF2F5D:
            ReadFloat(&p->mUnk10, in, scope);  // count 333
            break;  // count 333
        case 0x00C90D3C:
            ReadBool(&p->mUnk15, in, scope);  // count 111
            break;  // count 111
        case 0x6988D1B4:
            ReadFloat(&p->mUnk04, in, scope);  // count 37
            break;  // count 37
        case 0xBBD9E4A8:
            ReadBool(&p->mUnk14, in, scope);  // count 12
            break;  // count 12
        case 0x63219093:
            ReadFloat(&p->mUnk00, in, scope);  // count 4
            break;  // count 4
        case 0x1AE25CF2:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 1
            break;  // count 1
        case 0xC93AB53B:
            ReadLongValue(&p->mUnk08, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
