// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props7B26CC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    bool mUnk28;  // 0x28

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71007B26CC
};

// 0x71007B26CC
void Props7B26CC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA4198C41:
            ReadProperty(&mUnk0C, in, scope);
            break;
        case 0x84BB91F2:
            ReadProperty(&mUnk20, in, scope);
            break;
        case 0xA7E440E4:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0xC78402D5:
            ReadProperty(&mUnk00, in, scope);
            break;
        case 0xD4DEE41E:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0x087B1112:
            ReadBool(&mUnk28, &in);
            break;
        case 0x0D793710:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x2A20B180:
            ReadProperty(&mUnk04, in, scope);
            break;
        case 0x6E386824:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0x58DF2013:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x63F6DAC4:
            ReadProperty(&mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
