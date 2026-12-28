// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9957A4 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps9957A4(Props9957A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009957A4");

// 0x71009957A4
void ReadProps9957A4(Props9957A4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x8B962D51:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0x8505C82E:
            ReadLongValue(&p->mUnk08, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
