// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D84FC {
    StreamVec4 mUnk00;  // 0x00
    StreamVec4 mUnk10;  // 0x10
    StreamVec4 mUnk20;  // 0x20
    f32 mUnk30;         // 0x30
    f32 mUnk34;         // 0x34
    bool mUnk38;        // 0x38
    bool mUnk39;        // 0x39
    bool mUnk3A;        // 0x3A
};

void ReadProps11D84FC(Props11D84FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D84FC
void ReadProps11D84FC(Props11D84FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE4BC4AFF:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x294DC894:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xF033D30B:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x7AE7A309:
            ReadBool(&p->mUnk39, in, scope);
            break;
        case 0xADAB1DCB:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x1A622474:
            ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xEA8B8272:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x68A9BF83:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
