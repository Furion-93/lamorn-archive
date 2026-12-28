// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props8BFFD4 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
};

void ReadProps8BFFD4(Props8BFFD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008BFFD4");

// 0x71008BFFD4
void ReadProps8BFFD4(Props8BFFD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3BD93401:
            ReadFloat(&p->mUnk68, in, scope);  // count 370
            break;  // count 370
        case 0x938138D0:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 4000
            break;  // count 4000
        case 0xF65C6F12:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 4000
            break;  // count 4000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
