// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_71007946B0(CInputStream& in) __asm__("Fn_71007946B0");

struct Props7945F4 {
    StreamCurve mUnk00;  // 0x00
    u32 mUnk30;          // 0x30
};

void ReadProps7945F4(Props7945F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007945F4");

// 0x71007945F4
void ReadProps7945F4(Props7945F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x35039569:
            ReadCurveInto(&p->mUnk00, in, scope);  // count 3333
            break;  // count 3333
        case 0xA61E1058:
            p->mUnk30 = Fn_71007946B0(in);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
