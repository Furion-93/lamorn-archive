// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8562CC {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProps8562CC(Props8562CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008562CC");

// 0x71008562CC
void ReadProps8562CC(Props8562CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x0889A64A:
            ReadBool(&p->mUnk08, in, scope);  // count 500
            break;  // count 500
        case 0x2BAD2BEB:
            ReadBool(&p->mUnk0A, in, scope);  // count 4
            break;  // count 4
        case 0xE36963BB:
            ReadBool(&p->mUnk09, in, scope);  // count 111
            break;  // count 111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
