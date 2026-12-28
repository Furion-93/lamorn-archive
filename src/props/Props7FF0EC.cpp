// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum7FF310(CInputStream& in) __asm__("Fn_71007FF310");

struct Props7FF0EC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    u32 mEnum30;          // 0x30
    f32 mUnk34;           // 0x34
    f32 mUnk38;           // 0x38
    f32 mUnk3C;           // 0x3C
};

void ReadProps7FF0EC(Props7FF0EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FF0EC");

// 0x71007FF0EC
void ReadProps7FF0EC(Props7FF0EC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1182FD9A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x57E689DD:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0x8D2B298E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x159F325E:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0xA5DF572C:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x241A26D5:
            p->mEnum30 = ReadEnum7FF310(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
