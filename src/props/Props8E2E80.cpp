// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props8E2E80 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    f32 mUnk40;            // 0x40
};

void ReadProps8E2E80(Props8E2E80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E2E80");

// 0x71008E2E80
[[gnu::cold]] void ReadProps8E2E80(Props8E2E80* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8BFFC8C1:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6F50CD2F:
            ReadFloat(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0xCBF76CB1:
            ReadFloat(&p->mUnk3C, in, scope);  // count 1000
            break;  // count 1000
        case 0xD2255C78:
            ReadFloat(&p->mUnk40, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
