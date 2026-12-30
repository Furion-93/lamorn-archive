// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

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
[[gnu::cold]] void ReadProps80661C(Props80661C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB194194C:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);  // count 2466
                p->mUnk08.CopyFrom(tmp);  // count 2466
            }
            break;
        case 0xE68D6FE7:
            ReadBool(&p->mUnk52, in, scope);  // count 86313
            break;
        case 0x429C881F:
            ReadFloat(&p->mUnk48, in, scope);  // count 1233
            break;
        case 0xADD6FF88:
            ReadFloat(&p->mUnk4C, in, scope);  // count 1233
            break;
        case 0x3B971C52:
            ReadProps8068E4(&p->mProps18, in, scope);  // count 1000000
            break;
        case 0x0AA781CC:
            ReadBool(&p->mUnk50, in, scope);  // count 1233
            break;
        case 0xF88668D1:
            p->mUnk51 = ReadBoolRare(in);  // count 946979
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    }
}
