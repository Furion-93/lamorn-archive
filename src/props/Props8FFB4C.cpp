// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
u32 ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");

struct Props8FFB4C {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mUnk0C;   // 0x0C
    u32 mUnk10;   // 0x10
};

void ReadProps8FFB4C(Props8FFB4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FFB4C");

// 0x71008FFB4C
void ReadProps8FFB4C(Props8FFB4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5631C9D3:
            ReadLongValue(&p->mUnk10, in, scope);
            break;
        case 0x3BA4C5F9:
            p->mUnk0C = ReadEnumMap6C67C0(in);  // count 100
            break;  // count 100
        case 0xE79B446A:
            p->mEnum08 = ReadEnum618190(in);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
