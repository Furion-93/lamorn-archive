// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props108DC9C {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps108DC9C(Props108DC9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710108DC9C");

// 0x710108DC9C
[[gnu::cold]] void ReadProps108DC9C(Props108DC9C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7B5D508B:
            ReadFloat(&p->mUnk08, in, scope);  // count 1
            break;
        case 0x491A6A58:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1
            break;
        case 0x43E47C58:
            ReadBool(&p->mUnk10, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    } while (--n != 0);
}
