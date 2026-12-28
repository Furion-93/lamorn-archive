// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct PropsA79944 {
    u8 _00[0x8];
    u8 mProps08[0x80];     // 0x08
    StreamCurve mCurve88;  // 0x88
    StreamCurve mCurveB8;  // 0xB8
    StreamCurve mCurveE8;  // 0xE8
    f32 mUnk118;           // 0x118
    f32 mUnk11C;           // 0x11C
    f32 mUnk120;           // 0x120
    f32 mUnk124;           // 0x124
    f32 mUnk128;           // 0x128
    f32 mUnk12C;           // 0x12C
    f32 mUnk130;           // 0x130
};

void ReadPropsA79944(PropsA79944* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A79944");

// 0x7100A79944
void ReadPropsA79944(PropsA79944* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x74A3CDF6:
            ReadCurveInto(&p->mCurveB8, in, scope);
            break;
        case 0x0F0D1707:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        case 0x32CEBCDC:
            ReadCurveInto(&p->mCurveE8, in, scope);
            break;
        case 0xCFEA18BC:
            ReadProps7FBC18(&p->mProps08, in, scope);
            break;
        case 0x501D9BB7:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0xE15E9AE4:
            ReadCurveInto(&p->mCurve88, in, scope);
            break;
        case 0x27185C3C:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0xC1E71F2C:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        case 0x45CC36A9:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0xD50AFA1D:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0x282B6AD5:
            ReadFloat(&p->mUnk130, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
