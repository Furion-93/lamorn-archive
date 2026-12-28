// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props829044 {
    u8 _00[0x8];
    StreamCurve mCurve;       // 0x08
    StreamString mStringKey;  // 0x38
    f32 mPressThreshold;      // 0x50
};

void ReadProps829044(Props829044* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100829044");

// 0x7100829044
[[gnu::cold]] void ReadProps829044(Props829044* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0x51F0E6A0:  // InputGraphCurve.Curve
            ReadCurveInto(&p->mCurve, in, scope);  // count 1000
            break;  // count 1000
        case 0x4FEC19C2:  // 94147bd8.StringKey
            ReadString(&p->mStringKey, in, scope);  // count 666
            break;  // count 666
        case 0x9D7E1A7D:  // InputGraphCurve.PressThreshold
            ReadFloat(&p->mPressThreshold, in, scope);  // count 444
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
