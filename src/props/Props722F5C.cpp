// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum723130(CInputStream& in) __asm__("_Z14ReadEnum723130R12CInputStream");

struct Props722F5C {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mEnum0C;  // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps722F5C(Props722F5C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100722F5C
void ReadProps722F5C(Props722F5C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x99BEBE6B:
            p->mEnum0C = ReadEnum723130(in);
            break;
        case 0x9C44EA38:
            p->mEnum08 = ReadEnum723130(in);
            break;
        case 0x9C9E946D:
            ReadBool(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
