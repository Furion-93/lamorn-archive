// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props99F748 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
};

void ReadProps99F748(Props99F748* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099F748");

// 0x710099F748
void ReadProps99F748(Props99F748* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCB23FB5B:
            ReadFloat(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x51C0ACF1:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10
            break;  // count 10
        case 0x5FA11D66:
            ReadBool(&p->mUnk10, in, scope);  // count 1
            break;  // count 1
        case 0x81E5F529:
            ReadBool(&p->mUnk11, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
