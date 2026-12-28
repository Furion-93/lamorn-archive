// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props12AD62C {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

void ReadProps12AD62C(Props12AD62C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012AD62C");

// 0x71012AD62C
void ReadProps12AD62C(Props12AD62C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBDEB4D57:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x32AAC11E:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x4ABB7A5D:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x2C263191:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x99C2A79C:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
