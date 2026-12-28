// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsB1559C {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
};

void ReadPropsB1559C(PropsB1559C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B1559C");

// 0x7100B1559C
void ReadPropsB1559C(PropsB1559C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x4BEBDA18:
            ReadFloat(&p->mUnk38, in, scope);  // count 8
            break;  // count 8
        case 0x88E6602F:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
