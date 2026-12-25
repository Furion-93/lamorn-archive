// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct Props76DCEC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    bool mUnk14;  // 0x14

    void Load(CInputStream& in) __asm__("Fn_710076DCEC");  // 0x710076DCEC
};

// 0x710076DCEC
void Props76DCEC::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA999806E:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0xDAC18E54:
            ReadBool(&mUnk14, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
