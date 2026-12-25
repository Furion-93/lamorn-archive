// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C
u32 ReadMapped7F2110(CInputStream& in) __asm__("Fn_71007F2110");

struct Props7F1F2C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mUnk14;  // 0x14
    bool mUnk18;  // 0x18

    void Load(CInputStream& in);  // 0x71007F1F2C
};

// 0x71007F1F2C
void Props7F1F2C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x27DD99DC:
            mUnk14 = ReadMapped7F2110(in);
            break;
        case 0x704B3668:
            ReadBool(&mUnk18, &in);
            break;
        case 0xBDB3085D:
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
