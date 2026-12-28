// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props95E7FC {
    u8 _00[0x8];
    StreamCurve mCurve;  // 0x08
    bool mUnk38;         // 0x38
    bool mUnk39;         // 0x39
    bool mUnk3A;         // 0x3A
};

void ReadProps95E7FC(Props95E7FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710095E7FC");

// 0x710095E7FC
void ReadProps95E7FC(Props95E7FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4675E9D0:  // CurveTimeDriver.Curve
            ReadCurveInto(&p->mCurve, in, scope);
            break;
        case 0x2819C55F:
            ReadBool(&p->mUnk3A, in, scope);  // count 1
            break;  // count 1
        case 0xB167C1BF:
            ReadBool(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        case 0xBB95D4D9:
            ReadBool(&p->mUnk39, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
