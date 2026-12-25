// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props9CF5B8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009CF5B8
};

// 0x71009CF5B8
[[gnu::cold]] void Props9CF5B8::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x614CF9B3:
            ReadProperty(&mUnk04, in, scope);  // count 100
            break;  // count 100
        case 0x4F63B321:
            ReadProperty(&mUnk14, in, scope);  // count 1
            break;  // count 1
        case 0x75575EE1:
            ReadProperty(&mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0x7B7B7101:
            ReadProperty(&mUnk10, in, scope);  // count 1
            break;  // count 1
        case 0x94541588:
            ReadProperty(&mUnk0C, in, scope);  // count 1
            break;  // count 1
        case 0xA20FC9DD:
            ReadProperty(&mUnk00, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
