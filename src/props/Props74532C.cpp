// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum745410(CInputStream& in) __asm__("Fn_7100745410");

struct Props74532C {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    u32 mEnum0C;  // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps74532C(Props74532C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710074532C");

// 0x710074532C
void ReadProps74532C(Props74532C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 120
        u16 size = in.ReadShort();  // count 120
        switch (id) {  // count 120
        case 0xA278479E:
            ReadFloat(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x46CC6867:
            ReadBool(&p->mUnk10, in, scope);  // count 10
            break;  // count 10
        case 0x3F18711A:
            p->mEnum0C = ReadEnum745410(in);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
