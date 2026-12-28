// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC7809C {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C7809C
};

// 0x7100C7809C
[[gnu::cold]] void PropsC7809C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 111
        u16 size = in.ReadShort();  // count 111
        switch (id) {  // count 111
        case 0x1031D308:
            ReadFloat(&mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x36E973B4:
            ReadBool(&mUnk0C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
