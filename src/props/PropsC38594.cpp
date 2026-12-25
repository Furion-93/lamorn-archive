// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct Properties004BC00C {
    u8 _00[0xC];
};
void ReadProperties004BC00C(Properties004BC00C* props, CInputStream& in);  // 0x71004BC00C

struct PropsC38594 {
    u8 _00[0x8];
    Properties004BC00C mUnk08;  // 0x08
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    bool mUnk20;  // 0x20
    bool mUnk21;  // 0x21
    bool mUnk22;  // 0x22

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C38594
};

// 0x7100C38594
void PropsC38594::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA16D9CD5:
            mUnk14 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xD0CE8D1E:
            mUnk20 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xBC41A7AE:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0xDDDED765:
            ReadProperties004BC00C(&mUnk08, in);
            break;
        case 0x4DE283E7:
            ReadBool(&mUnk22, &in);
            break;
        case 0x57695693:
            mUnk21 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x6E324906:
            mUnk18 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
