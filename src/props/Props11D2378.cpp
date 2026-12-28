// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props11D2378 {
    StreamCurve mCurve00;  // 0x00
    IdAndGuid mIdGuid30;   // 0x30
    u8 _44[0x4];
    StreamCurve mCurve48;  // 0x48
    StreamCurve mCurve78;  // 0x78
    IdAndGuid mIdGuidA8;   // 0xA8
    u8 _BC[0x4];
    StreamCurve mCurveC0;  // 0xC0
};

void ReadProps11D2378(Props11D2378* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D2378
[[gnu::cold]] void ReadProps11D2378(Props11D2378* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x208ADD17:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid30 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xC6AD2CF4:
            ReadCurveInto(&p->mCurve48, in, scope);  // count 10000
            break;  // count 10000
        case 0x3F942D38:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuidA8 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x77E949FA:
            ReadCurveInto(&p->mCurve78, in, scope);  // count 10000
            break;  // count 10000
        case 0x7C085E23:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 10000
            break;  // count 10000
        case 0x257F7205:
            ReadCurveInto(&p->mCurveC0, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
