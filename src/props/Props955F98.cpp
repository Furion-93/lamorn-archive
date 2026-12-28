// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props955F98 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
};

void ReadProps955F98(Props955F98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100955F98");

// 0x7100955F98
void ReadProps955F98(Props955F98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x77656C34:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC76071D3:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 1000
            break;  // count 1000
        case 0xC51F10BE:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
