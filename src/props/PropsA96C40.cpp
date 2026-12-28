// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumA96D60(CInputStream& in) __asm__("Fn_7100A96D60");
u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct PropsA96C40 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mEnum0C;  // 0x0C
    f32 mUnk10;   // 0x10
    u32 mEnum14;  // 0x14
};

void ReadPropsA96C40(PropsA96C40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A96C40");

// 0x7100A96C40
[[gnu::cold]] void ReadPropsA96C40(PropsA96C40* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE505B71C:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0xF09C488F:
            p->mEnum0C = ReadEnum5D5A50(in);
            break;
        case 0xA9C307E6:
            p->mEnum08 = ReadEnumA96D60(in);  // count 444
            break;  // count 444
        case 0x431DB862:
            p->mEnum14 = ReadEnum618190(in);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
