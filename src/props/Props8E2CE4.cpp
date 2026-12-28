// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8E2CE4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps8E2CE4(Props8E2CE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E2CE4");

// 0x71008E2CE4
void ReadProps8E2CE4(Props8E2CE4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEADCFE44:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
