// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_ReadEnum5E5040(CInputStream& in) __asm__("_Z14ReadEnum5E5040R12CInputStream");

struct Props5EBFA0 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_71005EBFA0(Props5EBFA0* p, CInputStream& in) __asm__("Fn_71005EBFA0");

// 0x71005EBFA0
void Fn_71005EBFA0(Props5EBFA0* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEE1BF512:
            p->mUnk08 = Fn_ReadEnum5E5040(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
