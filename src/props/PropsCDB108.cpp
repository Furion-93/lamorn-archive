// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsCDB108 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100CDB108
};

// 0x7100CDB108
void PropsCDB108::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xF8226D69:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0x32B7DA32:
            ReadProperty(&mUnk00, in, scope);
            break;
        case 0xF0C0C6FC:
            ReadProperty(&mUnk04, in, scope);
            break;
        case 0x4F81FBFD:
            mUnk10 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x5DB841B6:
            ReadProperty(&mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
