// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct Props7C1838 {
    StreamVec3 mUnk00;  // 0x00
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D

    void Load(CInputStream& in);  // 0x71007C1838
};

// 0x71007C1838
void Props7C1838::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x33C69FD5:
            ReadBool(&mUnk0C, &in);
            break;
        case 0x0AD3C808:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk00 = value;
            }
            break;
        case 0x82DE0642:
            ReadBool(&mUnk0D, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
