// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props103F8F0 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
    bool mUnk12;  // 0x12
};

void ReadProps103F8F0(Props103F8F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710103F8F0");

// 0x710103F8F0
[[gnu::cold]] void ReadProps103F8F0(Props103F8F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFA916FCA:
            ReadLongValue(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x6F1180EA:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xEB992BAD:
            ReadBool(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x4670F868:
            ReadBool(&p->mUnk11, in, scope);  // count 10000
            break;  // count 10000
        case 0x1D6156C3:
            ReadBool(&p->mUnk12, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
