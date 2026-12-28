// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props88A2EC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x710088A2EC
};

// 0x710088A2EC
void Props88A2EC::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x39EE5217:
            ReadFloat(&mUnk04, in, scope);  // count 6665
            break;  // count 6665
        case 0xA6A8E48E:
            ReadFloat(&mUnk08, in, scope);  // count 4444
            break;  // count 4444
        case 0x6DFD37BA:
            ReadFloat(&mUnk0C, in, scope);  // count 6666
            break;  // count 6666
        case 0x6BC11B95:
            ReadFloat(&mUnk00, in, scope);  // count 2962
            break;  // count 2962
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
