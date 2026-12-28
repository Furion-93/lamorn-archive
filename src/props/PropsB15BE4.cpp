// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsB15BE4 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
};

void ReadPropsB15BE4(PropsB15BE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B15BE4");

// 0x7100B15BE4
[[gnu::cold]] void ReadPropsB15BE4(PropsB15BE4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x172BC391:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0x1762266E:
            ReadFloat(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
