// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props735D18 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps735D18(Props735D18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100735D18");

// 0x7100735D18
void ReadProps735D18(Props735D18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x610243BD:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0xFDC052DD:
            ReadFloat(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0xA901DE2E:
            ReadBool(&p->mUnk10, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
