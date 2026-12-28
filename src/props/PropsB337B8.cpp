// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB337B8 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    f32 mUnk1C;   // 0x1C
    bool mUnk20;  // 0x20
    bool mUnk21;  // 0x21
    bool mUnk22;  // 0x22

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B337B8");  // 0x7100B337B8
};

// 0x7100B337B8
void PropsB337B8::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFB797B77:
            ReadFloat(&mUnk08, in, scope);
            break;
        case 0x0D691DF9:
            ReadFloat(&mUnk0C, in, scope);
            break;
        case 0x147C3124:
            ReadFloat(&mUnk18, in, scope);
            break;
        case 0x4D18F223:
            ReadFloat(&mUnk10, in, scope);
            break;
        case 0x3D009D24:
            ReadFloat(&mUnk1C, in, scope);
            break;
        case 0x3FC163CA:
            ReadBool(&mUnk20, &in);
            break;
        case 0x58ADFEA2:
            ReadFloat(&mUnk14, in, scope);
            break;
        case 0x5DAC47A0:
            ReadBool(&mUnk21, &in);
            break;
        case 0x6D0649A0:
            ReadBool(&mUnk22, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
