// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum7A34F0(CInputStream& in) __asm__("Fn_71007A34F0");
u32 ReadEnum7A3530(CInputStream& in) __asm__("Fn_71007A3530");

struct Props7A3314 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    u32 mEnum3C;           // 0x3C
    f32 mUnk40;            // 0x40
    u32 mEnum44;           // 0x44
};

void ReadProps7A3314(Props7A3314* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A3314");

// 0x71007A3314
void ReadProps7A3314(Props7A3314* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 3117
        u16 size = ReadShortHot(in);  // count 3117
        switch (id) {  // count 3117
        case 0x6A0464D3:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 500
            break;  // count 500
        case 0x5FC35EC7:
            ReadFloat(&p->mUnk38, in, scope);  // count 2000
            break;  // count 2000
        case 0xA063CDA0:
            p->mEnum3C = ReadEnum7A34F0(in);  // count 444
            break;  // count 444
        case 0xA5C11B71:
            p->mEnum44 = ReadEnum7A3530(in);  // count 32
            break;  // count 32
        case 0x63DABFE4:
            ReadFloat(&p->mUnk40, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
