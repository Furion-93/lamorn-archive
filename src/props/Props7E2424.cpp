// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void LoadProps7E2738(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props7E27384LoadER12CInputStreamRK14LooseDataScope");
void ReadProps7E2684(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7E2684P11Props7E2684R12CInputStreamRK14LooseDataScope");

struct Props7E2424 {
    u8 _00[0x8];
    u8 mProps08[0x2];      // 0x08
    u8 mProps0A[0x6];      // 0x0A
    StreamCurve mCurve10;  // 0x10
    StreamVec4 mUnk40;     // 0x40
    f32 mUnk50;            // 0x50
    f32 mUnk54;            // 0x54
    f32 mUnk58;            // 0x58
    f32 mUnk5C;            // 0x5C
};

void ReadProps7E2424(Props7E2424* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E2424");

// 0x71007E2424
void ReadProps7E2424(Props7E2424* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFB469204:
            ReadProps7E2684(&p->mProps08, in, scope);
            break;
        case 0xCE534BA6:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x342D67CF:
            ReadCurveInto(&p->mCurve10, in, scope);
            break;
        case 0xEA16BCB9:
            LoadProps7E2738(&p->mProps0A, in, scope);
            break;
        case 0x1CB90DAF:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xCC1DC65A:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x553BAB47:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x08E48E96:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
