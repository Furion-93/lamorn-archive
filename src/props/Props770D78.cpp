// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Props770D78 {
    u8 _00[0x8];
    u8 mProps08[0x38];     // 0x08
    u8 mProps40[0x50];     // 0x40
    StreamCurve mCurve90;  // 0x90
    StreamCurve mCurveC0;  // 0xC0
    StreamCurve mCurveF0;  // 0xF0
};

void ReadProps770D78(Props770D78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100770D78");

// 0x7100770D78
void ReadProps770D78(Props770D78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0A64D00C:
            ReadProps6D48D8(&p->mProps08, in, scope);
            break;
        case 0xA149DCF8:
            ReadProps635300(&p->mProps40, in, scope);
            break;
        case 0x6F9C2A55:
            ReadCurveInto(&p->mCurveC0, in, scope);
            break;
        case 0x81562EAF:
            ReadCurveInto(&p->mCurveF0, in, scope);
            break;
        case 0xFC1A9B93:
            ReadCurveInto(&p->mCurve90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
