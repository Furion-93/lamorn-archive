// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8D2D18 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void ReadProps8D2D18(Props8D2D18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D2D18");

// 0x71008D2D18
void ReadProps8D2D18(Props8D2D18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x60B2FDBC:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xAAE950FB:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xFB9F2C92:
            ReadFloat(&p->mUnk0C, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
