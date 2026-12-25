// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsC8F35C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C8F35C
};

// 0x7100C8F35C
void PropsC8F35C::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x02F42754:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x870654B8:
            ReadBool(&mUnk15, &in);
            break;
        case 0x1C83B383:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x463C041E:
            mUnk14 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x7059CA2C:
            mUnk0C = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
