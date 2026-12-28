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
[[gnu::cold]] void ReadProps11B079C(Props11B079C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x7971B3C4:
                ReadFloat(&p->mUnk08, in, scope);  // count 500
                break;
            case 0xBD09A797:
                ReadFloat(&p->mUnk0C, in, scope);  // count 500
                break;
            case 0x8A36F243:
                ReadFloat(&p->mUnk10, in, scope);  // count 500
                break;
            default:
                in.Skip(size);  // count 500
                break;
            }
        } while (--n != 0);
    }
}
