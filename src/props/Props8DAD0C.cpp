// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8DAD0C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    bool mUnk1C;          // 0x1C
    bool mUnk1D;          // 0x1D
};

void ReadProps8DAD0C(Props8DAD0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008DAD0C");

// 0x71008DAD0C
void ReadProps8DAD0C(Props8DAD0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8DEBC3D9:
            {
                IdAndGuid tmp;  // count 333
                ReadIdAndGuid(&tmp, in);  // count 333
                p->mIdGuid08 = tmp;  // count 333
            }
            break;  // count 333
        case 0xB45EF34D:
            ReadBool(&p->mUnk1D, in, scope);  // count 111
            break;  // count 111
        case 0x89CDD680:
            ReadBool(&p->mUnk1C, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
