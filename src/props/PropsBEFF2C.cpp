// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsBEFF2C {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100BEFF2C
};

// 0x7100BEFF2C
void PropsBEFF2C::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xEED545D2:
            mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xD2F098C7:
            ReadBool(&mUnk09, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
