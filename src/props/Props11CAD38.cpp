// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props11CAD38 {
    StreamCurve mUnk00;  // 0x00
    StreamCurve mUnk30;  // 0x30
    StreamCurve mUnk60;  // 0x60
    StreamCurve mUnk90;  // 0x90
};

void ReadProps11CAD38(Props11CAD38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CAD38");

// 0x71011CAD38
void ReadProps11CAD38(Props11CAD38* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7E46C684:
            ReadCurveInto(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x73C696DE:
            ReadCurveInto(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x5C97A8B2:
            ReadCurveInto(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0xF9A18B91:
            ReadCurveInto(&p->mUnk90, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
