// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1052D80 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19
    bool mUnk1A;  // 0x1A
};

void ReadProps1052D80(Props1052D80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101052D80");

// 0x7101052D80
void ReadProps1052D80(Props1052D80* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1E3672F:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0xBFC3F280:
            ReadBool(&p->mUnk19, in, scope);
            break;
        case 0x76EAD740:
            ReadBool(&p->mUnk18, in, scope);
            break;
        case 0xD4958D8E:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x82886813:
            ReadBool(&p->mUnk1A, in, scope);
            break;
        case 0xFD3E5B20:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0xBACAFE12:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
