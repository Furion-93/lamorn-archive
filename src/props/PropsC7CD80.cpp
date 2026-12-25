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

struct PropsC7CD80 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    f32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    bool mUnk28;  // 0x28

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C7CD80
};

// 0x7100C7CD80
void PropsC7CD80::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9380D2C0:
            mUnk24 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xA028BA88:
            ReadProperty(&mUnk20, in, scope);
            break;
        case 0x2B0BDAE3:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk14 = value;
            }
            break;
        case 0xBCB16A6E:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0x20358549:
            ReadBool(&mUnk28, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
