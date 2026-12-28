// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props13478BC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    bool mUnk98;           // 0x98
};

void ReadProps13478BC(Props13478BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013478BC");

// 0x71013478BC
[[gnu::cold]] void ReadProps13478BC(Props13478BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xAF012D86:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB8A41C10:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 10000
            break;  // count 10000
        case 0x0E407A66:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 10000
            break;  // count 10000
        case 0x22C7F5EC:
            ReadBool(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
