// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props6A52FC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    bool mUnk38;           // 0x38
    bool mUnk39;           // 0x39
};

void ReadProps6A52FC(Props6A52FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006A52FC");

// 0x71006A52FC
void ReadProps6A52FC(Props6A52FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA858E791:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 8000
            break;  // count 8000
        case 0x3776D1D7:
            ReadBool(&p->mUnk39, in, scope);  // count 1
            break;  // count 1
        case 0x0538D7E2:
            ReadBool(&p->mUnk38, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
