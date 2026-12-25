// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct Props89E58C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    bool mUnk20;  // 0x20

    void Load(CInputStream& in) __asm__("Fn_710089E58C");  // 0x710089E58C
};

// 0x710089E58C
void Props89E58C::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE1F70D5F:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk14 = value;
            }
            break;
        case 0x550A955B:
            ReadBool(&mUnk20, &in);
            break;
        case 0xFF3AB72C:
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
