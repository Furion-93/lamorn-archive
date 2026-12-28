// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D2178 {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    bool mUnk08;  // 0x08
};

void ReadProps11D2178(Props11D2178* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D2178
void ReadProps11D2178(Props11D2178* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x35176679:
            ReadFloat(&p->mUnk00, in, scope);
            break;
        case 0x7C06946A:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        case 0xCE12FD30:
            ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
