// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9EF7B4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps9EF7B4(Props9EF7B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009EF7B4");

// 0x71009EF7B4
void ReadProps9EF7B4(Props9EF7B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x79B4C153:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x3690D366:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
