// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC4F8B4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C4F8B4
};

// 0x7100C4F8B4
[[gnu::cold]] void PropsC4F8B4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 111
        u16 size = in.ReadShort();  // count 111
        switch (id) {  // count 111
        case 0xF6A98696:
            ReadFloat(&mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0xFB93EB98:
            ReadFloat(&mUnk0C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
