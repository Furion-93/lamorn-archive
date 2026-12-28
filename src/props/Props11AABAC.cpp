// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_7100A2C0E0(CInputStream& in) __asm__("Fn_7100A2C0E0");

struct Props11AABAC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    u32 mUnk40;            // 0x40
};

void ReadProps11AABAC(Props11AABAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011AABAC");

// 0x71011AABAC
[[gnu::cold]] void ReadProps11AABAC(Props11AABAC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x9961F548:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0xE32F0536:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x3DBD4BE8:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xED969F0F:
            p->mUnk40 = Fn_7100A2C0E0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
