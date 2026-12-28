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
void ReadProps74DCDC(Props74DCDC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4421E07A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x09569732:
            ReadBool(&p->mUnk1E, in, scope);
            break;
        case 0x3FB507AF:
            ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0xE8D615C4:
            ReadBool(&p->mUnk1D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
