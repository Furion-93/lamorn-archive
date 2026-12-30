// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props74DCDC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    bool mUnk1C;          // 0x1C
    bool mUnk1D;          // 0x1D
    bool mUnk1E;          // 0x1E
};

void ReadProps74DCDC(Props74DCDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710074DCDC");

// 0x710074DCDC
[[gnu::cold]] void ReadProps74DCDC(Props74DCDC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 6999
        case 0x4421E07A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;  // count 1000000000
            }
            break;
        case 0x3FB507AF:
            ReadBool(&p->mUnk1C, in, scope);  // count 781250000
            break;
        case 0xE8D615C4:
            ReadBool(&p->mUnk1D, in, scope);  // count 781250000
            break;
        case 0x09569732:
            ReadBool(&p->mUnk1E, in, scope);  // count 781250000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
