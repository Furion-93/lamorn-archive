// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8C2D20 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;         // 0x14
};

void ReadProps8C2D20(Props8C2D20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C2D20");

// 0x71008C2D20
void ReadProps8C2D20(Props8C2D20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x905CDC29:
            ReadFloat(&p->mUnk14, in, scope);  // count 3333
            break;  // count 3333
        case 0xC25AFAC8:
            {
                StreamVec3 tmp;  // count 2
                ReadVec3(&tmp, in);  // count 2
                p->mUnk08.CopyFrom(tmp);  // count 2
            }
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
