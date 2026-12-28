// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9FC5C8 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProps9FC5C8(Props9FC5C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009FC5C8");

// 0x71009FC5C8
void ReadProps9FC5C8(Props9FC5C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x42AC61E3:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x4BEFC397:
            ReadBool(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
