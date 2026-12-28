// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props73B308 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
    bool mUnk12;  // 0x12
    bool mUnk13;  // 0x13

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710073B308");  // 0x710073B308
};

// 0x710073B308
void Props73B308::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xFF29A164:
            ReadFloat(&mUnk08, in, scope);
            break;
        case 0xE353CD11:
            ReadBool(&mUnk10, &in);
            break;
        case 0xD2801068:
            ReadBool(&mUnk12, &in);
            break;
        case 0xD9082A65:
            ReadBool(&mUnk13, &in);
            break;
        case 0x4D270190:
            ReadFloat(&mUnk0C, in, scope);
            break;
        case 0x619E2C95:
            ReadBool(&mUnk11, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
