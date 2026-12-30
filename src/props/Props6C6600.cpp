// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
u32 ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");

struct Props6C6600 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
};

void ReadProps6C6600(Props6C6600* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C6600");

// 0x71006C6600
[[gnu::cold]] void ReadProps6C6600(Props6C6600* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x652F4196:
                p->mUnk0C = ReadEnumMap6C67C0(in);  // count 100000000
                break;
            case 0xB1327F56:
                ReadFloat(&p->mUnk10, in, scope);  // count 100000000
                break;
            case 0x21D4C68E:
                p->mEnum08 = ReadEnum618190(in);  // count 10000000
                break;
            case 0xCA4214CB:
                ReadBool(&p->mUnk14, in, scope);  // count 1000000
                break;
            default:
                in.Skip(size);  // count 100999
                break;
            }
        } while (--n != 0);
    }
}
