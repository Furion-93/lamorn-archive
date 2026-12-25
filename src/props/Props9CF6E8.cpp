// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props9CF6E8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009CF6E8
};

// 0x71009CF6E8
[[gnu::cold]] void Props9CF6E8::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 100000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0xBEBF955F:
            ReadProperty(&mUnk04, in, scope);  // count 2
            break;  // count 2
        case 0xFA944696:
            ReadProperty(&mUnk18, in, scope);  // count 2
            break;  // count 2
        case 0xF1158B31:
            ReadProperty(&mUnk10, in, scope);  // count 2
            break;  // count 2
        case 0x8AEA2A39:
            ReadProperty(&mUnk00, in, scope);  // count 2
            break;  // count 2
        case 0x0DB185FB:
            ReadProperty(&mUnk08, in, scope);  // count 2
            break;  // count 2
        case 0x10C634F5:
            ReadProperty(&mUnk14, in, scope);  // count 2
            break;  // count 2
        case 0x92D1B654:
            ReadProperty(&mUnk0C, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
