// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props8F8C28 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamVec3 mUnk68;     // 0x68
    bool mUnk74;           // 0x74
    bool mUnk75;           // 0x75
    bool mUnk76;           // 0x76
    bool mUnk77;           // 0x77
};

void ReadProps8F8C28(Props8F8C28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F8C28");

// 0x71008F8C28
void ReadProps8F8C28(Props8F8C28* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1139
        u16 size = in.ReadShort();  // count 1139
        switch (id) {  // count 1139
        case 0x69476EEC:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x4391BCB2:
            ReadBool(&p->mUnk77, in, scope);  // count 125
            break;  // count 125
        case 0x1BDC683B:
            ReadBool(&p->mUnk76, in, scope);  // count 10
            break;  // count 10
        case 0xCBB3FA18:
            ReadBool(&p->mUnk75, in, scope);  // count 1
            break;  // count 1
        case 0x3ADC9E04:
            {
                StreamVec3 tmp;  // count 1
                ReadVec3(&tmp, in);  // count 1
                p->mUnk68.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        case 0x9FF94E86:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1
            break;  // count 1
        case 0xB7F6CE9C:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
