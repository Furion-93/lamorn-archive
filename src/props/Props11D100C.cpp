// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props11D100C {
    StreamCurve mCurve00;  // 0x00
    f32 mUnk30;            // 0x30
    f32 mUnk34;            // 0x34
    f32 mUnk38;            // 0x38
};

void ReadProps11D100C(Props11D100C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D100C
[[gnu::cold]] void ReadProps11D100C(Props11D100C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x18F8DCA4:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 10000
            break;  // count 10000
        case 0x1DA41356:
            ReadFloat(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x642F467D:
            ReadFloat(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0xC5BDE144:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
