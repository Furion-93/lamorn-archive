// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7EE124 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps7EE124(Props7EE124* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007EE124");

// 0x71007EE124
[[gnu::cold]] void ReadProps7EE124(Props7EE124* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x723B2863:  // cold
            ReadFloat(&p->mUnk08, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
