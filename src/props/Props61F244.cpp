// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props61F244 {
    StreamCurve mCurve00;  // 0x00
    f32 mUnk30;            // 0x30
    f32 mUnk34;            // 0x34
    bool mUnk38;           // 0x38
    bool mUnk39;           // 0x39
    bool mUnk3A;           // 0x3A
};

void ReadProps61F244(Props61F244* p, CInputStream& in, const LooseDataScope& scope);

// 0x710061F244
void ReadProps61F244(Props61F244* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x72D6E328:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 1000
            break;  // count 1000
        case 0x20B9C365:
            ReadFloat(&p->mUnk30, in, scope);  // count 444
            break;  // count 444
        case 0x6D6173F7:
            ReadBool(&p->mUnk38, in, scope);  // count 666
            break;  // count 666
        case 0xD4BE4DC5:
            ReadFloat(&p->mUnk34, in, scope);  // count 500
            break;  // count 500
        case 0xB5DDBF63:
            ReadBool(&p->mUnk39, in, scope);  // count 197
            break;  // count 197
        case 0x43F73282:
            ReadBool(&p->mUnk3A, in, scope);  // count 131
            break;  // count 131
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
