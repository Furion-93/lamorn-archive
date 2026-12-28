// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct PropsB0E664 {
    u8 _00[0x8];
    u8 mProps08[0x18];     // 0x08
    StreamCurve mCurve20;  // 0x20
    StreamCurve mCurve50;  // 0x50
    f32 mUnk80;            // 0x80
    f32 mUnk84;            // 0x84
    f32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
    f32 mUnk90;            // 0x90
    f32 mUnk94;            // 0x94
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    u32 mUnkA0;            // 0xA0
};

void ReadPropsB0E664(PropsB0E664* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0E664");

// 0x7100B0E664
void ReadPropsB0E664(PropsB0E664* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC32FFDB3:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x65242E4F:
            ReadProps7F1D4C(&p->mProps08, in, scope);
            break;
        case 0x2D4503B5:
            ReadCurveInto(&p->mCurve50, in, scope);
            break;
        case 0xC8340122:
            ReadCurveInto(&p->mCurve20, in, scope);
            break;
        case 0x8AEF83A2:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0xBC8C78A2:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0x5F64FEEC:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x35A0DC1D:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x3B283FEC:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x585CE5A2:
            ReadLongValue(&p->mUnkA0, in, scope);
            break;
        case 0x5EECAC28:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x11359C82:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
