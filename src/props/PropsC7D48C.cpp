// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsC7D48C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mUnk14;  // 0x14
    bool mUnk18;  // 0x18

    void Load(CInputStream& in);  // 0x7100C7D48C
};

// 0x7100C7D48C
void PropsC7D48C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x983F44A0:
            mUnk14 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x3A2863A3:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0x0CCB6F5A:
            mUnk18 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
