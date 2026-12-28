// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props6BA720 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void ReadProps6BA720(Props6BA720* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006BA720");

// 0x71006BA720
void ReadProps6BA720(Props6BA720* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBFE61760:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x3F886892:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0xC6482B96:
            ReadLongValue(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
