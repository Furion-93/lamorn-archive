// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsFF7E3C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mProps18[0x80];  // 0x18
    f32 mUnk98;         // 0x98
    f32 mUnk9C;         // 0x9C
    bool mUnkA0;        // 0xA0
    bool mUnkA1;        // 0xA1
};

void ReadPropsFF7E3C(PropsFF7E3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF7E3C");

// 0x7100FF7E3C
[[gnu::cold]] void ReadPropsFF7E3C(PropsFF7E3C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFAA82552:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x992221F9:
            ReadProps5BA474(&p->mProps18, in, scope);  // count 10000
            break;  // count 10000
        case 0x18BBF6D5:
            ReadFloat(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        case 0x1C1DA792:
            ReadFloat(&p->mUnk9C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF6743AA3:
            ReadBool(&p->mUnkA0, in, scope);  // count 10000
            break;  // count 10000
        case 0x2D89EC54:
            ReadBool(&p->mUnkA1, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
