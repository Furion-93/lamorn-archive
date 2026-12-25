// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsA2CDBC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2CDBC");  // 0x7100A2CDBC
};

// 0x7100A2CDBC
void PropsA2CDBC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9A2A9213:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x9A560D24:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0xA949537D:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0xB4982B55:
            ReadProperty(&mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
