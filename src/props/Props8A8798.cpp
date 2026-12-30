// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMapped8A88C0(CInputStream& in) __asm__("Fn_71008A88C0");

struct Props8A8798 {
    StreamVec3 mUnk00;  // 0x00
    u32 mUnk0C;         // 0x0C
    f32 mUnk10;         // 0x10
    f32 mUnk14;         // 0x14

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71008A8798
};

// 0x71008A8798
[[gnu::cold]] void Props8A8798::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x093A52B4:
            ReadFloat(&mUnk14, in, scope);  // count 100000
            break;
        case 0x18FB42DF:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk00.CopyFrom(value);
            }
            break;
        case 0x1D078CAC:
            mUnk0C = ReadMapped8A88C0(in);  // count 25000
            break;
        case 0x48BEEAF0:
            ReadFloat(&mUnk10, in, scope);  // count 100000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
