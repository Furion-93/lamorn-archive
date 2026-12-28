// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void ReadPropsA13B68(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA13B68P11PropsA13B68R12CInputStreamRK14LooseDataScope");

struct PropsA1386C {
    u8 _00[0x8];
    u8 mProps08[0x80];      // 0x08
    u8 mProps88[0x78];      // 0x88
    StreamCurve mCurve100;  // 0x100
    StreamCurve mCurve130;  // 0x130
    StreamCurve mCurve160;  // 0x160
    f32 mUnk190;            // 0x190
    u32 mUnk194;            // 0x194
    f32 mUnk198;            // 0x198
    f32 mUnk19C;            // 0x19C
    f32 mUnk1A0;            // 0x1A0
    f32 mUnk1A4;            // 0x1A4
    f32 mUnk1A8;            // 0x1A8
    f32 mUnk1AC;            // 0x1AC
    u32 mUnk1B0;            // 0x1B0
    bool mUnk1B4;           // 0x1B4
    bool mUnk1B5;           // 0x1B5
};

void ReadPropsA1386C(PropsA1386C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1386C");

// 0x7100A1386C
void ReadPropsA1386C(PropsA1386C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0018F9D2:
            ReadFloat(&p->mUnk198, in, scope);
            break;
        case 0x7024CE8A:
            ReadBool(&p->mUnk1B5, in, scope);
            break;
        case 0x9DCE8C62:
            ReadFloat(&p->mUnk1A0, in, scope);
            break;
        case 0x2C43F416:
            ReadCurveInto(&p->mCurve100, in, scope);
            break;
        case 0x126A5753:
            ReadCurveInto(&p->mCurve130, in, scope);
            break;
        case 0xCDA709A6:
            ReadFloat(&p->mUnk190, in, scope);
            break;
        case 0x324A9FB4:
            ReadCurveInto(&p->mCurve160, in, scope);
            break;
        case 0xD086F2A5:
            ReadFloat(&p->mUnk1AC, in, scope);
            break;
        case 0x7107E753:
            ReadLongValue(&p->mUnk1B0, in, scope);
            break;
        case 0x94CA8F23:
            ReadFloat(&p->mUnk19C, in, scope);
            break;
        case 0x180F05F2:
            ReadLongValue(&p->mUnk194, in, scope);
            break;
        case 0x2BE1515B:
            ReadProps7FBC18(&p->mProps08, in, scope);
            break;
        case 0x002A2CB1:
            ReadPropsA13B68(&p->mProps88, in, scope);
            break;
        case 0xBBF18057:
            ReadFloat(&p->mUnk1A8, in, scope);
            break;
        case 0x56419646:
            ReadBool(&p->mUnk1B4, in, scope);
            break;
        case 0x61175E19:
            ReadFloat(&p->mUnk1A4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
