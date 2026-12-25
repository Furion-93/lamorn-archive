// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsC6519C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15
    bool mUnk16;  // 0x16

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C6519C
};

// 0x7100C6519C
void PropsC6519C::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x076DA89C:
            mUnk0C = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x80CC50CF:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x0BE75CCB:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x1406230F:
            mUnk14 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x3194216C:
            mUnk15 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x4CDA836A:
            ReadBool(&mUnk16, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
