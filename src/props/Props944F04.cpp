// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps94500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");

struct Props944F04 {
    IdAndGuid mIdGuid00;   // 0x00
    u8 _14[0x4];
    u8 mProps18[0xD0];     // 0x18
    StreamCurve mCurveE8;  // 0xE8
};

void ReadProps944F04(Props944F04* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100944F04
[[gnu::cold]] void ReadProps944F04(Props944F04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x52E5AD37:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD75BC5CB:
            ReadProps94500C(&p->mProps18, in, scope);  // count 1000
            break;  // count 1000
        case 0xC492E016:
            ReadCurveInto(&p->mCurveE8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
