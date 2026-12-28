// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Props8EC7B8 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    f32 mUnk0C;   // 0x0C
};

void ReadProps8EC7B8(Props8EC7B8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EC7B8");

// 0x71008EC7B8
void ReadProps8EC7B8(Props8EC7B8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x26537E1A:
            ReadFloat(&p->mUnk0C, in, scope);  // count 3333
            break;  // count 3333
        case 0x69326596:
            p->mEnum08 = ReadEnum5D5A50(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
