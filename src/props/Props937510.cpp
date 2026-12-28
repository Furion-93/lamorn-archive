// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props937510 {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    f32 mUnk1C;   // 0x1C
    f32 mUnk20;   // 0x20
    f32 mUnk24;   // 0x24
    bool mUnk28;  // 0x28

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100937510
};

// 0x7100937510
void Props937510::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xAA8EA1BB:
            ReadFloat(&mUnk18, in, scope);
            break;
        case 0xA8E6020E:
            ReadFloat(&mUnk04, in, scope);
            break;
        case 0xAE385E33:
            ReadFloat(&mUnk10, in, scope);
            break;
        case 0xAC9B2BAA:
            ReadFloat(&mUnk0C, in, scope);
            break;
        case 0xB872DBE8:
            ReadBool(&mUnk28, &in);
            break;
        case 0xC3155206:
            ReadFloat(&mUnk00, in, scope);
            break;
        case 0x04D6D7DD:
            ReadFloat(&mUnk20, in, scope);
            break;
        case 0xD32A47BE:
            ReadFloat(&mUnk14, in, scope);
            break;
        case 0x2DE306EF:
            ReadFloat(&mUnk08, in, scope);
            break;
        case 0x3815806B:
            ReadFloat(&mUnk1C, in, scope);
            break;
        case 0x060FEB0A:
            ReadFloat(&mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
