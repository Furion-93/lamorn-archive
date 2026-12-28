// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9BD9D4 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps9BD9D4(Props9BD9D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009BD9D4");

// 0x71009BD9D4
void ReadProps9BD9D4(Props9BD9D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB8A42904:
            ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
