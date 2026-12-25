// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C
u32 ReadMapped79C590(CInputStream& in) __asm__("Fn_710079C590");
// appends the entries of a counted list property (shape AppendCount)
void AppendList924830(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_7100924830");

struct Props9AF0EC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x20];  // 0x18, list
    u32 mUnk38;  // 0x38

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AF0EC");  // 0x71009AF0EC
};

// 0x71009AF0EC
void Props9AF0EC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6287036A:
            AppendList924830(mUnk18, &in, &scope);
            break;
        case 0xBA1FB527:
            mUnk38 = ReadMapped79C590(in);
            break;
        case 0xB8D38580:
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
