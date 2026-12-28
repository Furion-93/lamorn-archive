// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMappedEnum7E3270(CInputStream& in) __asm__("_Z20ReadMappedEnum7E3270R12CInputStream");

struct Props7E3024 {
    u8 _00[0x8];
    StreamVec4 mUnk08;    // 0x08
    StreamGuid mAsset18;  // 0x18
    u32 mUnk28;           // 0x28
    f32 mUnk2C;           // 0x2C
    f32 mUnk30;           // 0x30
    bool mUnk34;          // 0x34
    bool mUnk35;          // 0x35
    bool mUnk36;          // 0x36
};

void ReadProps7E3024(Props7E3024* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E3024");

// 0x71007E3024
void ReadProps7E3024(Props7E3024* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDAC40CD0:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset18 = tmp;
            }
            break;
        case 0x10089D04:
            ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x094A13B4:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB454C648:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0xC622C7A4:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x8173E4CD:
            p->mUnk28 = ReadMappedEnum7E3270(in);
            break;
        case 0x835200B9:
            ReadBool(&p->mUnk36, in, scope);
            break;
        case 0x3407450D:
            ReadBool(&p->mUnk35, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
