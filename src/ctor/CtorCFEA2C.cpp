// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, void* scope) __asm__("Fn_710034D318");
u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct PropsCFEA2C {
    u8 mUnk00[0x8];  // 0x00
    u8 mUnk08[0x108];  // 0x08
    u32 mUnk110;  // 0x110
};

void ReadPropsCFEA2C(PropsCFEA2C* p, CInputStream& in, void* const* scope) __asm__("_Z10InitCFEA2CP9ObjCFEA2CPhS1_");

// 0x7100CFEA2C
[[gnu::cold]] void ReadPropsCFEA2C(PropsCFEA2C* p, CInputStream& in, void* const* scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x9B652482:
            Fn_710034D318(p->mUnk08, in, *scope);  // count 1000000
            break;
        case 0xB06DAE7C:
            p->mUnk110 = ReadEnum618190(in);  // count 3999
            break;
        default:
                in.Skip(size);  // count 3999
                break;
            }
    }
}
