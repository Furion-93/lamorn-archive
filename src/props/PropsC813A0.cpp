// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsC813A0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    StreamVec3 mUnk20;  // 0x20
    bool mUnk2C;  // 0x2C

    void Load(CInputStream& in);  // 0x7100C813A0
};

// 0x7100C813A0
void PropsC813A0::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD4FE58A9:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk20 = value;
            }
            break;
        case 0x911C7A59:
            ReadBool(&mUnk2C, &in);
            break;
        case 0x7199772E:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0x2A65C84B:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk14 = value;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
