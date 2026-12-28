// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9590F4 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009590F4");  // 0x71009590F4
};

// 0x71009590F4
void Props9590F4::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA0F1F554:
            ReadBool(&mUnk1D, &in);
            break;
        case 0xAF67C943:
            ReadFloat(&mUnk10, in, scope);
            break;
        case 0x995314CC:
            ReadFloat(&mUnk14, in, scope);
            break;
        case 0xE44B29AF:
            ReadBool(&mUnk1C, &in);
            break;
        case 0x1414B146:
            ReadFloat(&mUnk08, in, scope);
            break;
        case 0x48E5B630:
            ReadFloat(&mUnk0C, in, scope);
            break;
        case 0x77A3073E:
            ReadFloat(&mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
