// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props72EE60 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps72EE60(Props72EE60* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072EE60");

// 0x710072EE60
void ReadProps72EE60(Props72EE60* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 110
        u16 size = in.ReadShort();  // count 110
        switch (id) {  // count 110
        case 0x12F4EE45:
            ReadFloat(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x1DE3B4CC:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
