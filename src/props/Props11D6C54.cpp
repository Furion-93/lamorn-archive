// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D6C54 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadProps11D6C54(Props11D6C54* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D6C54
void ReadProps11D6C54(Props11D6C54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA4957A7D:
            ReadFloat(&p->mUnk00, in, scope);
            break;
        case 0x9C468171:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x96758E0E:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
