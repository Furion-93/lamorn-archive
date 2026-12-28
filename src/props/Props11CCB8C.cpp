// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11CCB8C {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

void ReadProps11CCB8C(Props11CCB8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CCB8C");

// 0x71011CCB8C
[[gnu::cold]] void ReadProps11CCB8C(Props11CCB8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x73E259A4:
            ReadFloat(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0x719A8B80:
            ReadLongValue(&p->mUnk00, in, scope);  // count 9000
            break;  // count 9000
        case 0xCFA3EFDC:
            ReadLongValue(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xDDC0F283:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF2E4E61A:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x52A1DC38:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
