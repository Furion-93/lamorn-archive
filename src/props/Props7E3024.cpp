// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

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
[[gnu::cold]] void ReadProps7E3024(Props7E3024* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xDAC40CD0:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mAsset18, tmp);
            }
            break;
        case 0xC622C7A4:
            ReadFloat(&p->mUnk30, in, scope);  // count 115000000
            break;
        case 0x094A13B4:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);  // count 450000000
                p->mUnk08.CopyFrom(tmp);  // count 450000000
            }
            break;
        case 0xB454C648:
            ReadFloat(&p->mUnk2C, in, scope);  // count 115000000
            break;
        case 0x8173E4CD:
            p->mUnk28 = ReadMappedEnum7E3270(in);  // count 6363636
            break;
        case 0x835200B9:
            ReadBool(&p->mUnk36, in, scope);  // count 5454545
            break;
        case 0x3407450D:
            ReadBool(&p->mUnk35, in, scope);  // count 454545
            break;
        case 0x10089D04:
            ReadBool(&p->mUnk34, in, scope);  // count 562272727
            break;
        default:
            in.Skip(size);  // count 454545
            break;
        }
    }
}
