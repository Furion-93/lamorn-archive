// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props618330 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadProps618330(Props618330* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100618330");

// 0x7100618330
void ReadProps618330(Props618330* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCA9D6BDC:
            ReadLongValue(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
