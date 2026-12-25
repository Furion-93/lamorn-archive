// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
extern const EnumMapEntry kEnumMap13D41D4[2];  // 0x71013D41D4

struct PropsC6325C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C6325C
};

// 0x7100C6325C
void PropsC6325C::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9A3A72AE:
            mUnk08 = MapEnum(kEnumMap13D41D4, in.ReadLongInline());  // inline ReadLongInline
            break;
        case 0x16AF5223:
            ReadProperty(&mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
