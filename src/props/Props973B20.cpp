// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props973B20 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u32 mFlags38;          // 0x38
    f32 mUnk3C;            // 0x3C
    f32 mUnk40;            // 0x40
    f32 mUnk44;            // 0x44
};

void ReadProps973B20(Props973B20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973B20");

// 0x7100973B20
[[gnu::cold]] void ReadProps973B20(Props973B20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xFCFD3149:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 4000
            break;  // count 4000
        case 0x20454CA1:
            ReadFloat(&p->mUnk3C, in, scope);  // count 4000
            break;  // count 4000
        case 0x7A540DD8:
            ReadFloat(&p->mUnk40, in, scope);  // count 4000
            break;  // count 4000
        case 0xA48A424D:
            ReadFloat(&p->mUnk44, in, scope);  // count 1975
            break;  // count 1975
        case 0x08760427:
            {
                u32 tmp;  // count 4000
                ReadByteFlags(&tmp, in);  // count 4000
                p->mFlags38 = tmp;  // count 4000
            }
            break;  // count 4000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
