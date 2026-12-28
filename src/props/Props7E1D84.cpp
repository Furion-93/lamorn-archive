// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_71007E1E40(CInputStream& in) __asm__("Fn_71007E1E40");

struct Props7E1D84 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProps7E1D84(Props7E1D84* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E1D84");

// 0x71007E1D84
[[gnu::cold]] void ReadProps7E1D84(Props7E1D84* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x24D5A3A0:
            p->mUnk08 = Fn_71007E1E40(in);  // count 1000
            break;  // count 1000
        case 0x28361BD2:
            ReadBool(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
