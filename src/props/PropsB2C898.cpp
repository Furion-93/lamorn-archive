// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsB2C898 {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    f32 mUnk60;            // 0x60
    f32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
};

void ReadPropsB2C898(PropsB2C898* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B2C898
void ReadPropsB2C898(PropsB2C898* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0xF76EE2BA:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xE8A28A31:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0x295E0481:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xEC43B2C8:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x90ABC774:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0xBA314F86:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x279E22A5:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
