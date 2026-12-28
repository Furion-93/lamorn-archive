// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props94F0C8 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps94F0C8(Props94F0C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094F0C8");

// 0x710094F0C8
void ReadProps94F0C8(Props94F0C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xCE255803:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC8576117:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
