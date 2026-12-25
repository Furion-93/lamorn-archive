// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsB14CC4 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    bool mUnk20;  // 0x20

    void Load(CInputStream& in) __asm__("Fn_7100B14CC4");  // 0x7100B14CC4
};

// 0x7100B14CC4
void PropsB14CC4::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6C0A4979:
            ReadBool(&mUnk20, &in);
            break;
        case 0xA8692FA4:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk14 = value;
            }
            break;
        case 0xA268A4F4:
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
