// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct Props80CBB4 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    StreamVec3 mUnk20;  // 0x20

    void Load(CInputStream& in) __asm__("Fn_710080CBB4");  // 0x710080CBB4
};

// 0x710080CBB4
void Props80CBB4::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x92D7E8A4:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0xC293D0D6:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk20 = value;
            }
            break;
        case 0x87096845:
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
