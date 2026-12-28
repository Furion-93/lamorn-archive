// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");

struct Props10090DC {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u32 mUnk28;       // 0x28
    u32 mUnk2C;       // 0x2C
    f32 mUnk30;       // 0x30
    f32 mUnk34;       // 0x34
    bool mUnk38;      // 0x38
};

void ReadProps10090DC(Props10090DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010090DC");

// 0x71010090DC
[[gnu::cold]] void ReadProps10090DC(Props10090DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF45E20CD:
            Fn_71007B6390(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xE8D470BE:
            ReadLongValue(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xFBA49457:
            ReadLongValue(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0xD10CD5AA:
            ReadFloat(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x7F5566F8:
            ReadFloat(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0xC566A747:
            ReadBool(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
