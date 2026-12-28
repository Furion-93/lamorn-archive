// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props100D988 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

void ReadProps100D988(Props100D988* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100D988");

// 0x710100D988
void ReadProps100D988(Props100D988* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD5E086A8:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x0DFC2EB7:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x329E89E8:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x6F8E0C7B:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x046FD5A1:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
