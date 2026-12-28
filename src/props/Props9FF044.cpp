// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props9FF044 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u8 mUnk38[0x1];        // 0x38
};

void ReadProps9FF044(Props9FF044* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009FF044");

// 0x71009FF044
[[gnu::cold]] void ReadProps9FF044(Props9FF044* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x79597E48:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0x677E154D:
            Fn_71004C7AD8(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
