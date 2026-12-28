// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10436C4 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

void ReadProps10436C4(Props10436C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010436C4");

// 0x71010436C4
void ReadProps10436C4(Props10436C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x221983C1:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0x231A6BF9:
            ReadLongValue(&p->mUnk08, in, scope);
            break;
        case 0xD8BC06EE:
            ReadLongValue(&p->mUnk10, in, scope);
            break;
        case 0x3FB86F94:
            ReadLongValue(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
