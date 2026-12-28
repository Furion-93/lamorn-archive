// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8589AC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
};

void ReadProps8589AC(Props8589AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008589AC");

// 0x71008589AC
void ReadProps8589AC(Props8589AC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC9A3249A:
            {
                IdAndGuid tmp;  // count 3333
                ReadIdAndGuid(&tmp, in);  // count 3333
                p->mIdGuid08 = tmp;  // count 3333
            }
            break;  // count 3333
        case 0x35182DBB:
            ReadFloat(&p->mUnk1C, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
