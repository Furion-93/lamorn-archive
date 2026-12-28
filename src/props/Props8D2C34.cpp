// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8D2C34 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps8D2C34(Props8D2C34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D2C34");

// 0x71008D2C34
void ReadProps8D2C34(Props8D2C34* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF0583BB4:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x7EA8F300:
            ReadFloat(&p->mUnk0C, in, scope);  // cold
            break;  // cold
        case 0xCCB3BF1A:
            ReadBool(&p->mUnk10, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
