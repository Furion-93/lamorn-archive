// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1296250 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps1296250(Props1296250* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101296250");

// 0x7101296250
void ReadProps1296250(Props1296250* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD7C9B19D:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x11E9A577:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
