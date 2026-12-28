// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8A4138 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps8A4138(Props8A4138* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A4138");

// 0x71008A4138
void ReadProps8A4138(Props8A4138* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x6C3AFAA8:
            {
                u32 tmp;
                ReadLongSkipBlockTail(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xAB198858:
            ReadFloat(&p->mUnk0C, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
