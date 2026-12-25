// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsC661A0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
    bool mUnk1E;  // 0x1E
    bool mUnk1F;  // 0x1F
    bool mUnk20;  // 0x20
    bool mUnk21;  // 0x21
    bool mUnk22;  // 0x22

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C661A0
};

// 0x7100C661A0
void PropsC661A0::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC86A685B:
            ReadBool(&mUnk1D, &in);
            break;
        case 0xF1C80675:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0xF95641FD:
            ReadBool(&mUnk1C, &in);
            break;
        case 0xB9B25F6A:
            ReadBool(&mUnk1F, &in);
            break;
        case 0xC123A2E3:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x10968D26:
            ReadBool(&mUnk22, &in);
            break;
        case 0x29385874:
            ReadBool(&mUnk1E, &in);
            break;
        case 0x42621CCA:
            ReadBool(&mUnk21, &in);
            break;
        case 0x662B4358:
            ReadBool(&mUnk20, &in);
            break;
        case 0x7227E9A6:
            ReadProperty(&mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
