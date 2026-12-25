// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C
u32 ReadMapped8A88C0(CInputStream& in) __asm__("Fn_71008A88C0");

struct Props8A8798 {
    StreamVec3 mUnk00;  // 0x00
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71008A8798
};

// 0x71008A8798
void Props8A8798::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x093A52B4:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x18FB42DF:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk00 = value;
            }
            break;
        case 0x48BEEAF0:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x1D078CAC:
            mUnk0C = ReadMapped8A88C0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
