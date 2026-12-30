// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMapped7BE590(CInputStream& in) __asm__("Fn_71007BE590");

struct Props93C9A8 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;         // 0x14
    f32 mUnk18;         // 0x18
    u32 mUnk1C;         // 0x1C
    bool mUnk20;        // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710093C9A8");  // 0x710093C9A8
};

// 0x710093C9A8
[[gnu::cold]] void Props93C9A8::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x01B0F88E:
            ReadFloat(&mUnk14, in, scope);
            break;
        case 0xB778F26A:
            ReadFloat(&mUnk18, in, scope);  // count 11
            break;
        case 0x75A1DEF0:
            mUnk1C = ReadMapped7BE590(in);  // count 11
            break;
        case 0x9AD80886:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 11
                mUnk08.CopyFrom(value);  // count 11
            }
            break;
        case 0xF02AF50D:
            ReadBool(&mUnk20, in, scope);  // count 11
            break;
        default:
            in.Skip(size);  // count 11
            break;
        }
    }
}
