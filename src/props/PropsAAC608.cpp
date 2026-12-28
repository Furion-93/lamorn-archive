// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct PropsAAC608 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mEnum0C;  // 0x0C
};

void ReadPropsAAC608(PropsAAC608* p, CInputStream& in) __asm__("Fn_7100AAC608");

// 0x7100AAC608
void ReadPropsAAC608(PropsAAC608* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2450248F:
            p->mEnum08 = ReadEnum618190(in);
            break;
        case 0x4EAB4FF0:
            p->mEnum0C = ReadEnum618190(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
