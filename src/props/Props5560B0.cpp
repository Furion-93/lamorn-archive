// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void Fn_7100556318(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100556318");

struct Props5560B0 {
    u8 mUnk00[0x68];  // 0x00
    u8 mUnk68[0x68];  // 0x68
    u8 mUnkD0[0x68];  // 0xD0
    bool mUnk138;     // 0x138
    bool mUnk139;     // 0x139
};

void ReadProps5560B0(Props5560B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005560B0
void ReadProps5560B0(Props5560B0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRareSelect(in);
    if (0 == n)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRareLast(in);  // count 2999
        switch (id) {  // count 10999
        case 0xC050427A:
            p->mUnk138 = ReadBoolRare(in);  // count 110000000
            break;
        case 0xC4D9F861:
            Fn_7100556318(&p->mUnk00, in, scope);  // count 1000000000
            break;
        case 0xA4648691:
            ReadBool(&p->mUnk139, in, scope);  // count 10000000
            break;
        case 0x29ECE1E2:
            Fn_7100556318(&p->mUnk68, in, scope);  // count 1000000000
            break;
        case 0x555A858C:
            Fn_7100556318(&p->mUnkD0, in, scope);  // count 1000000000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    } while (0 != --n);  // count 1100
}  // count 1000000
