// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props856588 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps856588(Props856588* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100856588");

// 0x7100856588
void ReadProps856588(Props856588* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3EC180EF:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
