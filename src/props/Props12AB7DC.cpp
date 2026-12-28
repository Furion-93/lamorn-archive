// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props12AB7DC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
};

void ReadProps12AB7DC(Props12AB7DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012AB7DC");

// 0x71012AB7DC
[[gnu::cold]] void ReadProps12AB7DC(Props12AB7DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x55AEFD83:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0x4760987E:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 10000
            break;  // count 10000
        case 0xFB49A294:
            ReadFloat(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x19D6C5D3:
            ReadFloat(&p->mUnk6C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
