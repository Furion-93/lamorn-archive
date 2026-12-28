// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props5DC79C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadProps5DC79C(Props5DC79C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005DC79C");

// 0x71005DC79C
void ReadProps5DC79C(Props5DC79C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD64F8B5B:
            ReadLongValue(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
