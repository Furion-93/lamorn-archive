// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7FF4D4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps7FF4D4(Props7FF4D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FF4D4");

// 0x71007FF4D4
void ReadProps7FF4D4(Props7FF4D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x46F14FA4:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
