// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props8CD8AC {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
    bool mUnk12;  // 0x12

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CD8AC");  // 0x71008CD8AC
};

// 0x71008CD8AC
void Props8CD8AC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD1181633:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0x061F7B4A:
            ReadBool(&mUnk12, &in);
            break;
        case 0xF96C2C3F:
            ReadBool(&mUnk11, &in);
            break;
        case 0x6DCC2B5A:
            ReadBool(&mUnk10, &in);
            break;
        case 0x55418C44:
            ReadProperty(&mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
