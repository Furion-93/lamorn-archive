// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props7C1A14 {
    f32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    bool mUnk08;  // 0x08

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71007C1A14
};

// 0x71007C1A14
void Props7C1A14::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x719BEC17:
            mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x95A9AA57:
            ReadBool(&mUnk08, &in);
            break;
        case 0x12A756F5:
            ReadProperty(&mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
