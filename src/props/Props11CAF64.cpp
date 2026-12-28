// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11CAF64 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void ReadProps11CAF64(Props11CAF64* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011CAF64
void ReadProps11CAF64(Props11CAF64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFDD124E2:
            ReadFloat(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x1F88A835:
            ReadFloat(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0x956DA9F0:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x76380701:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xCE60899C:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
