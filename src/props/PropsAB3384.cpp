// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct PropsAB3384 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_7100AB3384(PropsAB3384* p, CInputStream& in) __asm__("Fn_7100AB3384");

// 0x7100AB3384
[[gnu::cold]] void Fn_7100AB3384(PropsAB3384* p, CInputStream& in) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x2AA2A0A8:  // cold
            p->mUnk08 = Fn_ReadEnum618190(in);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
