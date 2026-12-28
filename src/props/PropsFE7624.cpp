// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
u32 ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");

struct PropsFE7624 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u8 mUnk28[0x20];  // 0x28
    u32 mUnk48;       // 0x48
    f32 mUnk4C;       // 0x4C
    u32 mEnum50;      // 0x50
};

void ReadPropsFE7624(PropsFE7624* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE7624");

// 0x7100FE7624
[[gnu::cold]] void ReadPropsFE7624(PropsFE7624* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA0A36D57:
            Fn_71007B6390(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x16714C55:
            Fn_71007B6390(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xAB03EEAA:
            ReadLongValue(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x348DDAF2:
            p->mEnum50 = ReadEnum46F4E0(in);  // count 10000
            break;  // count 10000
        case 0x6C091260:
            ReadFloat(&p->mUnk4C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
