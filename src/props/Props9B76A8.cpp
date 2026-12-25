// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props9B76A8 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B76A8");  // 0x71009B76A8
};

// 0x71009B76A8
void Props9B76A8::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFCB7EFE6:
            ReadProperty(&mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB8238768:
            ReadProperty(&mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF8D7CFEB:
            ReadProperty(&mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x54340E34:
            ReadProperty(&mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x77475432:
            ReadProperty(&mUnk18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
