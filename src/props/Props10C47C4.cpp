// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10C47C4 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProps10C47C4(Props10C47C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010C47C4");

// 0x71010C47C4
void ReadProps10C47C4(Props10C47C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2A916A3E:
            ReadBool(&p->mUnk08, in, scope);
            break;
        case 0x60A2BEBB:
            ReadBool(&p->mUnk09, in, scope);
            break;
        case 0x928EC7E7:
            ReadBool(&p->mUnk0A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
