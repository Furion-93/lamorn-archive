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
u32 ReadMapped7BE590(CInputStream& in) __asm__("Fn_71007BE590");

struct Props93C9A8 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    bool mUnk20;  // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710093C9A8");  // 0x710093C9A8
};

// 0x710093C9A8
void Props93C9A8::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x01B0F88E:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x9AD80886:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0xB778F26A:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0xF02AF50D:
            ReadBool(&mUnk20, &in);
            break;
        case 0x75A1DEF0:
            mUnk1C = ReadMapped7BE590(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
