// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props840D44 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps840D44(Props840D44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100840D44");

// 0x7100840D44
void ReadProps840D44(Props840D44* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEA95BAD2:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
