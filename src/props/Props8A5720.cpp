// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8A5720 {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    bool mUnk18;  // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71008A5720
};

// 0x71008A5720
[[gnu::cold]] void Props8A5720::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 100
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0x159014C4:
            ReadFloat(&mUnk08, in, scope);  // count 4
            break;  // count 4
        case 0xD099FA5D:
            ReadBool(&mUnk18, in, scope);  // count 2
            break;  // count 2
        case 0xCD906B3D:
            ReadFloat(&mUnk00, in, scope);  // count 250
            break;  // count 250
        case 0x1748A9CF:
            ReadFloat(&mUnk04, in, scope);  // count 110
            break;  // count 110
        case 0x1807628E:
            ReadFloat(&mUnk14, in, scope);  // count 2
            break;  // count 2
        case 0x89B05B01:
            ReadFloat(&mUnk0C, in, scope);  // count 2
            break;  // count 2
        case 0x6D217A8A:
            ReadFloat(&mUnk10, in, scope);  // count 109
            break;  // count 109
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
