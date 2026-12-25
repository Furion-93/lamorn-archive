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
u32 ReadMapped9D02A0(CInputStream& in) __asm__("Fn_71009D02A0");
u32 ReadMapped9D0580(CInputStream& in) __asm__("Fn_71009D0580");

struct Props9D0014 {
    StreamVec3 mUnk00;  // 0x00
    StreamVec3 mUnk0C;  // 0x0C
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    bool mUnk44;  // 0x44

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009D0014
};

// 0x71009D0014
void Props9D0014::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8271E644:
            ReadProperty(&mUnk3C, in, scope);
            break;
        case 0x9DD6DCA3:
            mUnk2C = ReadMapped9D02A0(in);
            break;
        case 0x82931BED:
            ReadProperty(&mUnk28, in, scope);
            break;
        case 0xA413ADD3:
            ReadProperty(&mUnk40, in, scope);
            break;
        case 0xC9E8BABE:
            ReadProperty(&mUnk20, in, scope);
            break;
        case 0xEA2F6FF6:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk0C = value;
            }
            break;
        case 0x137A7C73:
            ReadBool(&mUnk44, &in);
            break;
        case 0x2C6C6B8A:
            ReadProperty(&mUnk30, in, scope);
            break;
        case 0x1C4FDF36:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0x67D13E8A:
            ReadProperty(&mUnk34, in, scope);
            break;
        case 0x7B9926AE:
            ReadProperty(&mUnk24, in, scope);
            break;
        case 0x7EC813CA:
            mUnk18 = ReadMapped9D0580(in);
            break;
        case 0x31DD90A0:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk00 = value;
            }
            break;
        case 0x6562824B:
            ReadProperty(&mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
