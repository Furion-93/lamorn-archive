// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8068E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008068E4");

struct Props80661C {
    u8 _00[0x8];
    StreamVec4 mUnk08;  // 0x08
    u8 mProps18[0x30];  // 0x18
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
    bool mUnk50;        // 0x50
    bool mUnk51;        // 0x51
    bool mUnk52;        // 0x52
};

void ReadProps80661C(Props80661C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710080661C
void ReadProps80661C(Props80661C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF88668D1:
            p->mUnk51 = ReadBoolHot(in);
            break;
        case 0x3B971C52:
            ReadProps8068E4(&p->mProps18, in, scope);
            break;
        case 0xE68D6FE7:
            ReadBool(&p->mUnk52, in, scope);
            break;
        case 0xB194194C:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x429C881F:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0xADD6FF88:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x0AA781CC:
            ReadBool(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
