// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props923AC0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100923AC0
};

// 0x7100923AC0
[[gnu::cold]] void Props923AC0::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 6034
        u16 size = in.ReadShort();  // count 6034
        switch (id) {  // count 6034
        case 0x2C005A9D:
            ReadProperty(&mUnk04, in, scope);  // count 2000
            break;  // count 2000
        case 0xFB470200:
            ReadProperty(&mUnk0C, in, scope);  // count 8
            break;  // count 8
        case 0x9D6648C5:
            ReadProperty(&mUnk10, in, scope);  // count 8
            break;  // count 8
        case 0x4E00EA59:
            ReadProperty(&mUnk08, in, scope);  // count 8
            break;  // count 8
        case 0x41E2E4AB:
            ReadProperty(&mUnk00, in, scope);  // count 2000
            break;  // count 2000
        case 0xBE38812A:
            ReadProperty(&mUnk18, in, scope);  // count 2000
            break;  // count 2000
        case 0x9C448E9B:
            ReadProperty(&mUnk14, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
