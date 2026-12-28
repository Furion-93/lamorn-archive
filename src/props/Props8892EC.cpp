// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8892EC {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps8892EC(Props8892EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008892EC");

// 0x71008892EC
void ReadProps8892EC(Props8892EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x1C1DF0B8:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0xCE51A6AD:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0xF85674DA:
            ReadBool(&p->mUnk10, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
