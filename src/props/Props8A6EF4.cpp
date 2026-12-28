// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8A6EF4 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    bool mUnk18;  // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A6EF4");  // 0x71008A6EF4
};

// 0x71008A6EF4
void Props8A6EF4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x767D3FCB:
            ReadFloat(&mUnk08, in, scope);  // count 550
            break;  // count 550
        case 0xCE527D7B:
            ReadFloat(&mUnk0C, in, scope);  // count 500
            break;  // count 500
        case 0xDBEFBAAC:
            ReadFloat(&mUnk10, in, scope);  // count 500
            break;  // count 500
        case 0x6B7A4C93:
            ReadFloat(&mUnk14, in, scope);  // count 123
            break;  // count 123
        case 0x22509B40:
            ReadBool(&mUnk18, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
