// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");

struct Props7A5788 {
    u8 _00[0x8];
    u8 mUnk08[0x370];  // 0x08
    f32 mUnk378;       // 0x378
    bool mUnk37C;      // 0x37C
};

void ReadProps7A5788(Props7A5788* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A5788");

// 0x71007A5788
void ReadProps7A5788(Props7A5788* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xF583C7B6:
            Fn_710053AAFC(&p->mUnk08, in, scope);
            break;
        case 0x2364453C:
            ReadBool(&p->mUnk37C, in, scope);  // count 100
            break;  // count 100
        case 0x49CE6E51:
            ReadFloat(&p->mUnk378, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
