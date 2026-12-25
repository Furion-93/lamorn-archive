// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

struct PropsC42CAC {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    bool mUnk20;  // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C42CAC
};

// 0x7100C42CAC
void PropsC42CAC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x30A4D63D:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0x47CADFE3:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0xC6A02E2C:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0xE446CDB5:
            ReadBool(&mUnk20, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
