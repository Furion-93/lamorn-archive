// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1044688 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

void ReadProps1044688(Props1044688* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101044688");

// 0x7101044688
[[gnu::cold]] void ReadProps1044688(Props1044688* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8996F23A:
            ReadLongValue(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xA1887985:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x0463E531:
            ReadLongValue(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x8BE26543:
            ReadLongValue(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x90B08FDB:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
