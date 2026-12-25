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

struct PropsAFF3C0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    bool mUnk20;  // 0x20
    bool mUnk21;  // 0x21
    bool mUnk22;  // 0x22
    bool mUnk23;  // 0x23

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFF3C0");  // 0x7100AFF3C0
};

// 0x7100AFF3C0
void PropsAFF3C0::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x853441D4:
            ReadBool(&mUnk22, &in);
            break;
        case 0xB003D30F:
            ReadBool(&mUnk23, &in);
            break;
        case 0xD76CCD6E:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0xE6490062:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0xED7F8B1B:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0xF954FDFC:
            ReadBool(&mUnk20, &in);
            break;
        case 0x2C7D4DD6:
            ReadBool(&mUnk21, &in);
            break;
        case 0x7B8C1EF3:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
