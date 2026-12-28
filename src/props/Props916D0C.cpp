// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props916D0C {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps916D0C(Props916D0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100916D0C");

// 0x7100916D0C
void ReadProps916D0C(Props916D0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x001756C8:
            ReadBool(&p->mUnk10, in, scope);  // count 333
            break;  // count 333
        case 0xE3BB6845:
            ReadFloat(&p->mUnk08, in, scope);  // count 36
            break;  // count 36
        case 0x14530395:
            ReadFloat(&p->mUnk0C, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
