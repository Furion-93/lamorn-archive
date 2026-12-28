// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsF06928 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamVec3 mUnk38;     // 0x38
    StreamVec3 mUnk44;     // 0x44
    StreamVec3 mUnk50;     // 0x50
    u32 mUnk5C;            // 0x5C
    bool mUnk60;           // 0x60
};

void ReadPropsF06928(PropsF06928* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F06928");

// 0x7100F06928
[[gnu::cold]] void ReadPropsF06928(PropsF06928* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE2443C86:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk38.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x6B4FBE49:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk50.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0xC49AB852:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0x092AD63A:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk44.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x4730751A:
            ReadLongValue(&p->mUnk5C, in, scope);  // count 10000
            break;  // count 10000
        case 0xA6B25DBE:
            ReadBool(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
