// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_71007B04C0(CInputStream& in) __asm__("Fn_71007B04C0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsB5D320 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    u8 mProps68[0x8];      // 0x68
    StreamVec3 mUnk70;     // 0x70
    StreamVec3 mUnk7C;     // 0x7C
    u32 mUnk88;            // 0x88
    bool mUnk8C;           // 0x8C
    bool mUnk8D;           // 0x8D
};

void ReadPropsB5D320(PropsB5D320* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5D320");

// 0x7100B5D320
void ReadPropsB5D320(PropsB5D320* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x8AFFFEBB:
            {
                StreamVec3 tmp;  // count 137
                ReadVec3(&tmp, in);  // count 137
                p->mUnk70.CopyFrom(tmp);  // count 137
            }
            break;  // count 137
        case 0x73173467:
            p->mUnk88 = Fn_71007B04C0(in);  // count 357
            break;  // count 357
        case 0xA6635704:
            {
                StreamVec3 tmp;  // count 135
                ReadVec3(&tmp, in);  // count 135
                p->mUnk7C.CopyFrom(tmp);  // count 135
            }
            break;  // count 135
        case 0x5AEBB714:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 136
            break;  // count 136
        case 0xA98D23F2:
            ReadBool(&p->mUnk8D, in, scope);  // count 194
            break;  // count 194
        case 0xBBFB9468:
            ReadProperties450F94(&p->mProps68, in, scope);  // count 250
            break;  // count 250
        case 0xD91582EB:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 358
            break;  // count 358
        case 0x3706ADFA:
            ReadBool(&p->mUnk8C, in, scope);  // count 195
            break;  // count 195
        default:
            in.Skip(size);  // count 124
            break;  // count 124
        }
    }
}
