// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11B079C {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void ReadProps11B079C(Props11B079C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011B079C");

// 0x71011B079C
void ReadProps11B079C(Props11B079C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7971B3C4:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0xBD09A797:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0x8A36F243:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
