// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsC54FFC {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C54FFC
};

// 0x7100C54FFC
void PropsC54FFC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x4432BE8C:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0x937BAC5A:
            ReadBool(&mUnk0D, &in);
            break;
        case 0x2488C672:
            ReadBool(&mUnk0C, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
