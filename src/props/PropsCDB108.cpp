// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCDB108 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100CDB108
};

// 0x7100CDB108
[[gnu::cold]] void PropsCDB108::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF8226D69:
            ReadFloat(&mUnk08, in, scope);  // count 78125000
            break;
        case 0x4F81FBFD:
            mUnk10 = ReadLongRare2(in);  // count 300000000
            break;
        case 0x5DB841B6:
            ReadFloat(&mUnk0C, in, scope);  // count 1562500
            break;
        case 0xF0C0C6FC:
            ReadFloat(&mUnk04, in, scope);  // count 2343750
            break;
        case 0x32B7DA32:
            ReadFloat(&mUnk00, in, scope);  // count 78125000
            break;
        default:
            in.Skip(size);  // count 781250
            break;
        }
    }
}
