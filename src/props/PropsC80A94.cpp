// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsC80A94 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    bool mUnk28;  // 0x28

    void Load(CInputStream& in);  // 0x7100C80A94
};

// 0x7100C80A94
void PropsC80A94::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x042A3629:
            mUnk20 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x25D57772:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk14 = value;
            }
            break;
        case 0xA42B45C5:
            ReadBool(&mUnk28, &in);
            break;
        case 0x5ABBFD19:
            mUnk24 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x4A515A01:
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
