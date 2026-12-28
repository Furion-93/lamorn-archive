// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props86C190 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    f32 mUnk98;            // 0x98
};

void ReadProps86C190(Props86C190* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710086C190");

// 0x710086C190
[[gnu::cold]] void ReadProps86C190(Props86C190* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x39ADCD64:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x36FCA4E4:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x4F851B1C:
            ReadCurveInto(&p->mCurve68, in, scope);
            break;
        case 0xC2B3247E:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    } while (--n != 0);
}
