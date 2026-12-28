// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props9991FC {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    f32 mUnk60;            // 0x60
    f32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
};

void ReadProps9991FC(Props9991FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009991FC
void ReadProps9991FC(Props9991FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x5E80770C:
            ReadFloat(&p->mUnk70, in, scope);  // count 1620
            break;  // count 1620
        case 0xCE5990A8:
            ReadCurveInto(&p->mCurve30, in, scope);  // count 2963
            break;  // count 2963
        case 0xE00E0695:
            ReadFloat(&p->mUnk60, in, scope);  // count 2962
            break;  // count 2962
        case 0x1D9C6462:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 2962
            break;  // count 2962
        case 0x7C29BA1A:
            ReadFloat(&p->mUnk64, in, scope);  // count 2962
            break;  // count 2962
        case 0xDCB698D7:
            ReadFloat(&p->mUnk6C, in, scope);  // count 2962
            break;  // count 2962
        case 0xA3567CA7:
            ReadFloat(&p->mUnk68, in, scope);  // count 1432
            break;  // count 1432
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
