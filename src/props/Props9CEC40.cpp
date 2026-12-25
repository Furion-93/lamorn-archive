// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props9CEC40 {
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
    f32 mUnk28;  // 0x28

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009CEC40
};

// 0x71009CEC40
void Props9CEC40::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xCCAF53F9:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0xE96E0BB0:
            ReadProperty(&mUnk0C, in, scope);
            break;
        case 0x048859C7:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0x98CA82B6:
            ReadProperty(&mUnk04, in, scope);
            break;
        case 0x804E7B38:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x1A199387:
            ReadProperty(&mUnk24, in, scope);
            break;
        case 0x1B84AA27:
            ReadProperty(&mUnk20, in, scope);
            break;
        case 0x28CEB0D6:
            ReadProperty(&mUnk28, in, scope);
            break;
        case 0x46970AD2:
            ReadProperty(&mUnk00, in, scope);
            break;
        case 0x2B649926:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x6F9DB26E:
            ReadProperty(&mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
