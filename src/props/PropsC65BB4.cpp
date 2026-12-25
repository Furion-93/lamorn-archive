// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsC65BB4 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
    bool mUnk1E;  // 0x1E

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C65BB4
};

// 0x7100C65BB4
void PropsC65BB4::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xEAE25F07:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x054FD886:
            ReadProperty(&mUnk0C, in, scope);
            break;
        case 0x86951ECB:
            ReadBool(&mUnk1C, &in);
            break;
        case 0x1E5AEABD:
            ReadBool(&mUnk1E, &in);
            break;
        case 0x1F5BF191:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x2C30FAEE:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x4AC212C6:
            ReadBool(&mUnk1D, &in);
            break;
        case 0x6A1B9BEF:
            ReadProperty(&mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
