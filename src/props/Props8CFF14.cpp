// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8CFF14 {
    f32 mUnk00;  // 0x00
};

void ReadProps8CFF14(Props8CFF14* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008CFF14
void ReadProps8CFF14(Props8CFF14* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC8F47CD0:
            ReadFloat(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
