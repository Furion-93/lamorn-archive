// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8084DC {
    u8 _00[0x8];
    StreamSharedRef mUnk08;  // 0x08
};

void ReadProps8084DC(Props8084DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008084DC");

// 0x71008084DC
void ReadProps8084DC(Props8084DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB9A78048:
            ReadSharedRef(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
