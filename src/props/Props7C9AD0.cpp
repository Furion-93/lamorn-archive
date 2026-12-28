// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7C9AD0 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    f32 mUnk20;              // 0x20
};

void ReadProps7C9AD0(Props7C9AD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C9AD0");

// 0x71007C9AD0
void ReadProps7C9AD0(Props7C9AD0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x4ED13D40:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x3A9E398B:
            ReadString(&p->mString08, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
