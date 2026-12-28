// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11DCC9C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void ReadProps11DCC9C(Props11DCC9C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DCC9C
void ReadProps11DCC9C(Props11DCC9C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD1EDD7B5:
            ReadFloat(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xABE1BACD:
            ReadFloat(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0xF6266364:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x4574DE4F:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x921415EB:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
