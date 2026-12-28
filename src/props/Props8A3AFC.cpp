// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");

struct Props8A3AFC {
    u8 _00[0x8];
    u8 mRef08[0x10];  // 0x08
    u8 mRef18[0x1];   // 0x18
};

void ReadProps8A3AFC(Props8A3AFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A3AFC");

// 0x71008A3AFC
void ReadProps8A3AFC(Props8A3AFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5D992BFC:
            ReadSharedDirect69AFC0(&p->mRef08, in, scope);  // count 1000
            break;  // count 1000
        case 0xE22DE772:
            ReadSharedDirect69AFC0(&p->mRef18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
