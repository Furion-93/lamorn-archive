// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props955628 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
};

void ReadProps955628(Props955628* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100955628");

// 0x7100955628
void ReadProps955628(Props955628* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D831685:
            ReadString(&p->mString08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
