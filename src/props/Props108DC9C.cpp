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
void ReadProps108DC9C(Props108DC9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7B5D508B:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x491A6A58:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0x43E47C58:
            ReadBool(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
