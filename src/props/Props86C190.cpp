// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props86C190 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    StreamCurve mUnk38;  // 0x38
    StreamCurve mUnk68;  // 0x68
    f32 mUnk98;          // 0x98
};

void ReadProps86C190(Props86C190* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710086C190");

// 0x710086C190
void ReadProps86C190(Props86C190* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x36FCA4E4:
            ReadCurveInto(&p->mUnk38, in, scope);
            break;
        case 0x39ADCD64:
            ReadCurveInto(&p->mUnk08, in, scope);
            break;
        case 0xC2B3247E:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x4F851B1C:
            ReadCurveInto(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
