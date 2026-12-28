// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumA7C520(CInputStream& in) __asm__("Fn_7100A7C520");
u32 ReadEnumA7C560(CInputStream& in) __asm__("Fn_7100A7C560");

struct Props104C374 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u32 mEnum20;             // 0x20
    u32 mEnum24;             // 0x24
    f32 mUnk28;              // 0x28
    f32 mUnk2C;              // 0x2C
    bool mUnk30;             // 0x30
};

void ReadProps104C374(Props104C374* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710104C374");

// 0x710104C374
[[gnu::cold]] void ReadProps104C374(Props104C374* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0E58F65F:
            ReadString(&p->mString08, in, scope);  // count 10000
            break;  // count 10000
        case 0xE11CC754:
            p->mEnum24 = ReadEnumA7C520(in);  // count 10000
            break;  // count 10000
        case 0x8C95EBB5:
            ReadFloat(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xA60F6249:
            ReadFloat(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x623B24F3:
            ReadBool(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x25130E44:
            p->mEnum20 = ReadEnumA7C560(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
