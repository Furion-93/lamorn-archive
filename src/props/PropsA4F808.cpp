// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsA4F808 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4F808");  // 0x7100A4F808
};

// 0x7100A4F808
void PropsA4F808::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE89C7AD:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk14 = value;
            }
            break;
        case 0x925F1927:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0x3218B5F9:
            ReadProperty(&mUnk24, in, scope);
            break;
        case 0x70A6DDCF:
            ReadProperty(&mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
