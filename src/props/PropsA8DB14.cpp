// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");

struct PropsA8DB14 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_7100A8DB14(PropsA8DB14* p, CInputStream& in) __asm__("Fn_7100A8DB14");

// 0x7100A8DB14
void Fn_7100A8DB14(PropsA8DB14* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x90868C53:
            p->mUnk08 = Fn_ReadEnum6DD4E0(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
