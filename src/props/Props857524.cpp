// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props857524 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u32 mUnk20;              // 0x20
};

void ReadProps857524(Props857524* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100857524");

// 0x7100857524
void ReadProps857524(Props857524* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD7E0D9E1:
            ReadString(&p->mString08, in, scope);  // count 3333
            break;  // count 3333
        case 0xEA1A4AD2:
            ReadLongValue(&p->mUnk20, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
