// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
extern const EnumMapEntry kEnumMap13D2784[5];  // 0x71013D2784

struct PropsCA0BBC {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100CA0BBC
};

// 0x7100CA0BBC
void PropsCA0BBC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xFAEE28EB:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x9DFA5A4A:
            mUnk00 = MapEnum(kEnumMap13D2784, in.ReadLongInline());  // inline ReadLongInline
            break;
        case 0x4401A0F2:
            ReadProperty(&mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
