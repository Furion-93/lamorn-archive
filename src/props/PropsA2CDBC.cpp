// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA2CDBC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;         // 0x14
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2CDBC");  // 0x7100A2CDBC
};

// 0x7100A2CDBC
[[gnu::cold]] void PropsA2CDBC::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 3
        switch (id) {
        case 0x9A2A9213:
            ReadFloat(&mUnk18, in, scope);  // count 5000
            break;
        case 0x9A560D24:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk08.CopyFrom(value);  // count 2083
            }
            break;
        case 0xA949537D:
            ReadFloat(&mUnk1C, in, scope);  // count 5000
            break;
        case 0xB4982B55:
            ReadFloat(&mUnk14, in, scope);  // count 5000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
