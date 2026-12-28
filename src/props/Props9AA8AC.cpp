// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props9AA8AC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    bool mUnk40;           // 0x40
};

void ReadProps9AA8AC(Props9AA8AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AA8AC");

// 0x71009AA8AC
[[gnu::cold]] void ReadProps9AA8AC(Props9AA8AC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xECC40E43:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0x47B81A1A:
            ReadBool(&p->mUnk40, in, scope);  // count 500
            break;  // count 500
        case 0x2904BC6D:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x4AE507B3:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
