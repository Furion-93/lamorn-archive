// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_ReadEnum5E5040(CInputStream& in) __asm__("_Z14ReadEnum5E5040R12CInputStream");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Props718D54 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void Fn_7100718D54(Props718D54* p, CInputStream& in) __asm__("Fn_7100718D54");

// 0x7100718D54
void Fn_7100718D54(Props718D54* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x39F39D48:
            p->mUnk0C = Fn_ReadEnum5E5040(in);
            break;
        case 0xDF9B37F3:
            p->mUnk08 = Fn_ReadEnum618190(in);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
