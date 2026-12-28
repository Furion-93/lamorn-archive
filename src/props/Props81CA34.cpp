// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props81CA34 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps81CA34(Props81CA34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081CA34");

// 0x710081CA34
void ReadProps81CA34(Props81CA34* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2FBEED71:
            ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
