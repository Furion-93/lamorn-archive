// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8CCD0C {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps8CCD0C(Props8CCD0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CCD0C");

// 0x71008CCD0C
void ReadProps8CCD0C(Props8CCD0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9D2B8F60:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
