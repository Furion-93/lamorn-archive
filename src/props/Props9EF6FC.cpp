// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9EF6FC {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps9EF6FC(Props9EF6FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009EF6FC");

// 0x71009EF6FC
void ReadProps9EF6FC(Props9EF6FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1C2A750F:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x6668B7E1:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
