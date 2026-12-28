// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10C3D84 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProps10C3D84(Props10C3D84* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010C3D84");

// 0x71010C3D84
[[gnu::cold]] void ReadProps10C3D84(Props10C3D84* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3CB545E3:
            ReadBool(&p->mUnk08, in, scope);  // count 1
            break;
        case 0x75BC1920:
            ReadBool(&p->mUnk09, in, scope);  // count 1
            break;
        case 0xFEAF5364:
            ReadBool(&p->mUnk0A, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    } while (--n != 0);
}
