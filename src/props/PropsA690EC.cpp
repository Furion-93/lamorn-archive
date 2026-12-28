// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct PropsA690EC {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mEnum0C;  // 0x0C
    f32 mUnk10;   // 0x10
};

void ReadPropsA690EC(PropsA690EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A690EC");

// 0x7100A690EC
[[gnu::cold]] void ReadPropsA690EC(PropsA690EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x2A2C9AD0:
            p->mEnum08 = ReadEnum618190(in);  // count 32
            break;  // count 32
        case 0x93710040:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xD53EAA7D:
            p->mEnum0C = ReadEnum5D5A50(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
