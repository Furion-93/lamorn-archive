// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum11D6340(CInputStream& in) __asm__("Fn_71011D6340");

struct Props6E1E14 {
    u32 mEnum00;  // 0x00
    f32 mUnk04;   // 0x04
    bool mUnk08;  // 0x08
};

void ReadProps6E1E14(Props6E1E14* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006E1E14
void ReadProps6E1E14(Props6E1E14* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x051E189B:
            p->mEnum00 = ReadEnum11D6340(in);
            break;
        case 0xCF8826D3:
            ReadBool(&p->mUnk08, in, scope);
            break;
        case 0xDADE0289:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
