// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsF1972C {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
    bool mUnk0B;  // 0x0B
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
    bool mUnk0E;  // 0x0E
};

void ReadPropsF1972C(PropsF1972C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F1972C");

// 0x7100F1972C
[[gnu::cold]] void ReadPropsF1972C(PropsF1972C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x272416F6:
            ReadBool(&p->mUnk08, in, scope);
            break;
        case 0x189B64DA:
            ReadBool(&p->mUnk09, in, scope);
            break;
        case 0x90BED7A2:
            ReadBool(&p->mUnk0A, in, scope);
            break;
        case 0xC1D1B515:
            ReadBool(&p->mUnk0B, in, scope);
            break;
        case 0xF67CDCE5:
            ReadBool(&p->mUnk0C, in, scope);
            break;
        case 0x331D48D5:
            ReadBool(&p->mUnk0D, in, scope);
            break;
        case 0xCFCF96C6:
            ReadBool(&p->mUnk0E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
