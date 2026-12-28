// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props994258 {
    u8 _00[0x8];
    u32 mFlags08;  // 0x08
    f32 mUnk0C;    // 0x0C
    f32 mUnk10;    // 0x10
    f32 mUnk14;    // 0x14
    bool mUnk18;   // 0x18
    bool mUnk19;   // 0x19
};

void ReadProps994258(Props994258* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100994258");

// 0x7100994258
void ReadProps994258(Props994258* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x290D7CCD:
            ReadFloat(&p->mUnk10, in, scope);  // count 1
            break;  // count 1
        case 0xA4031FE7:
            {
                u32 tmp;  // count 500
                ReadByteFlags(&tmp, in);  // count 500
                p->mFlags08 = tmp;  // count 500
            }
            break;  // count 500
        case 0xB2B77CF9:
            ReadFloat(&p->mUnk0C, in, scope);  // count 500
            break;  // count 500
        case 0xF6902BE9:
            ReadBool(&p->mUnk19, in, scope);  // count 2
            break;  // count 2
        case 0x6A4EFBFA:
            ReadFloat(&p->mUnk14, in, scope);  // count 500
            break;  // count 500
        case 0x2EC86683:
            ReadBool(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
