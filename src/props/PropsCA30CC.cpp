// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadAssetId(StreamGuid* out, CInputStream* in) __asm__("Fn_710018F598");

struct PropsCA30CC {
    StreamGuid mUnk00;  // 0x00
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100CA30CC
};

// 0x7100CA30CC
void PropsCA30CC::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD50D7E51:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x8DACA389:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0xD5005185:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0xE2BCA124:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, &in);
                mUnk00 = tmp;
            }
            break;
        case 0x60EA6465:
            ReadProperty(&mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
