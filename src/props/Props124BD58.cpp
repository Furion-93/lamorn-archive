// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props124BD58 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    f32 mUnk98;            // 0x98
};

void ReadProps124BD58(Props124BD58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710124BD58");

// 0x710124BD58
[[gnu::cold]] void ReadProps124BD58(Props124BD58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5297374B:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD86FA697:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 10000
            break;  // count 10000
        case 0x291C4539:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 10000
            break;  // count 10000
        case 0x079D7FE8:
            ReadFloat(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
