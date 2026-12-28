// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_71011D8C60(CInputStream& in) __asm__("Fn_71011D8C60");
u32 Fn_71011D8CA0(CInputStream& in) __asm__("Fn_71011D8CA0");

struct Props5638D4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

void ReadProps5638D4(Props5638D4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005638D4
[[gnu::cold]] void ReadProps5638D4(Props5638D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xF4F87597:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x3264BB66:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x304DCB27:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x34185C9A:
            ReadFloat(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x813126BA:
            p->mUnk00 = Fn_71011D8C60(in);  // count 1000
            break;  // count 1000
        case 0xA7796884:
            p->mUnk04 = Fn_71011D8CA0(in);  // count 1000
            break;  // count 1000
        case 0xB1DB5376:
            ReadFloat(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x54882C23:
            ReadFloat(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
