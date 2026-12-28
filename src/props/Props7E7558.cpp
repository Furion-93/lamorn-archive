// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props7E7558 {
    StreamGuid mAsset00;   // 0x00
    StreamCurve mCurve10;  // 0x10
    StreamCurve mCurve40;  // 0x40
    StreamCurve mCurve70;  // 0x70
    bool mUnkA0;           // 0xA0
};

void ReadProps7E7558(Props7E7558* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007E7558
void ReadProps7E7558(Props7E7558* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x13D57890:
            ReadCurveInto(&p->mCurve10, in, scope);  // count 500
            break;  // count 500
        case 0x0D28AC5D:
            ReadCurveInto(&p->mCurve40, in, scope);  // count 666
            break;  // count 666
        case 0x0B06D9D8:
            ReadCurveInto(&p->mCurve70, in, scope);
            break;
        case 0x91B94311:
            {
                StreamGuid tmp;  // count 296
                ReadAssetId(&tmp, in);  // count 296
                p->mAsset00 = tmp;  // count 296
            }
            break;  // count 296
        case 0xFE051B38:
            ReadBool(&p->mUnkA0, in, scope);  // count 197
            break;  // count 197
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
