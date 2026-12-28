// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7ECD1C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
};

void ReadProps7ECD1C(Props7ECD1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007ECD1C");

// 0x71007ECD1C
void ReadProps7ECD1C(Props7ECD1C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6B2628B5:
            ReadString(&p->mString08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
