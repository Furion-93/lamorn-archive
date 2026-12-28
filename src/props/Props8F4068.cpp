// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8F4068 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProps8F4068(Props8F4068* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F4068");

// 0x71008F4068
void ReadProps8F4068(Props8F4068* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x76C0BF8D:
            ReadBool(&p->mUnk08, in, scope);
            break;
        case 0x9B05CE4C:
            ReadBool(&p->mUnk09, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
