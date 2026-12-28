// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum72E810(CInputStream& in) __asm__("Fn_710072E810");

struct Props72E63C {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mEnum14;          // 0x14
    bool mUnk18;          // 0x18
    bool mUnk19;          // 0x19
};

void ReadProps72E63C(Props72E63C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710072E63C
void ReadProps72E63C(Props72E63C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA2E9AE73:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x094C9715:
            ReadBool(&p->mUnk19, in, scope);
            break;
        case 0xA89E13E6:
            p->mEnum14 = ReadEnum72E810(in);
            break;
        case 0x5A8D4BD6:
            ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
