// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9FBDE4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void ReadProps9FBDE4(Props9FBDE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009FBDE4");

// 0x71009FBDE4
[[gnu::cold]] void ReadProps9FBDE4(Props9FBDE4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xC75F755D:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x7360D843:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x27B5B334:
            ReadLongValue(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
