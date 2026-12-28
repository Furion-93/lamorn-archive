// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsB03868 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    bool mUnk38;           // 0x38
};

void ReadPropsB03868(PropsB03868* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B03868");

// 0x7100B03868
[[gnu::cold]] void ReadPropsB03868(PropsB03868* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x64FB403A:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC3E49D79:
            ReadBool(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
