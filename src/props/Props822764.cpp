// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum822820(CInputStream& in) __asm__("Fn_7100822820");

struct Props822764 {
    f32 mUnk00;   // 0x00
    u32 mEnum04;  // 0x04
};

void ReadProps822764(Props822764* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100822764
[[gnu::cold]] void ReadProps822764(Props822764* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 999
        u16 size = in.ReadShort();  // count 999
        switch (id) {  // count 999
        case 0x98E20B52:
            p->mEnum04 = ReadEnum822820(in);  // count 500
            break;  // count 500
        case 0x6A6ED9DF:
            ReadFloat(&p->mUnk00, in, scope);  // count 498
            break;  // count 498
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
