// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC7CD80 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    f32 mUnk20;         // 0x20
    u32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C7CD80
};

// 0x7100C7CD80
[[gnu::cold]] void PropsC7CD80::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x2B0BDAE3:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 333333333
                mUnk14.CopyFrom(value);  // count 333333333
            }
            break;
        case 0xBCB16A6E:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 12369791
                mUnk08.CopyFrom(value);  // count 12369791
            }
            break;
        case 0x20358549:
            ReadBool(&mUnk28, in, scope);  // count 9765625
            break;
        case 0x9380D2C0:
            mUnk24 = ReadLongRare2(in);  // count 500000000
            break;
        case 0xA028BA88:
            ReadFloat(&mUnk20, in, scope);  // count 299479166
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
