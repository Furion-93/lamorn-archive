// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props7E88B4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71007E88B4
};

// 0x71007E88B4
[[gnu::cold]] void Props7E88B4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x775C6685:
            ReadProperty(&mUnk00, in, scope);  // count 2
            break;  // count 2
        case 0xFC56D807:
            ReadProperty(&mUnk10, in, scope);  // count 2
            break;  // count 2
        case 0x4083D3AD:
            ReadProperty(&mUnk08, in, scope);  // count 2
            break;  // count 2
        case 0x4F0B3689:
            ReadProperty(&mUnk04, in, scope);  // count 2
            break;  // count 2
        case 0x3FE35F23:
            ReadProperty(&mUnk0C, in, scope);  // count 2
            break;  // count 2
        case 0x4BF05D8B:
            ReadProperty(&mUnk14, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
