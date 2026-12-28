// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct PropsB38AA4 {
    u8 _00[0x8];
    u8 mProps08[0x80];       // 0x08
    StreamString mString88;  // 0x88
    StreamString mStringA0;  // 0xA0
    StreamCurve mCurveB8;    // 0xB8
    StreamCurve mCurveE8;    // 0xE8
    StreamCurve mCurve118;   // 0x118
    StreamCurve mCurve148;   // 0x148
    StreamCurve mCurve178;   // 0x178
    StreamCurve mCurve1A8;   // 0x1A8
    StreamCurve mCurve1D8;   // 0x1D8
    f32 mUnk208;             // 0x208
    f32 mUnk20C;             // 0x20C
    f32 mUnk210;             // 0x210
    f32 mUnk214;             // 0x214
    f32 mUnk218;             // 0x218
    f32 mUnk21C;             // 0x21C
    f32 mUnk220;             // 0x220
    f32 mUnk224;             // 0x224
    f32 mUnk228;             // 0x228
    f32 mUnk22C;             // 0x22C
    f32 mUnk230;             // 0x230
    f32 mUnk234;             // 0x234
    f32 mUnk238;             // 0x238
    f32 mUnk23C;             // 0x23C
    f32 mUnk240;             // 0x240
    f32 mUnk244;             // 0x244
    bool mUnk248;            // 0x248
};

void ReadPropsB38AA4(PropsB38AA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B38AA4");

// 0x7100B38AA4
void ReadPropsB38AA4(PropsB38AA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5B526612:
            ReadFloat(&p->mUnk214, in, scope);
            break;
        case 0xE2CCEB3C:
            ReadFloat(&p->mUnk210, in, scope);
            break;
        case 0x21BAFC1E:
            ReadFloat(&p->mUnk208, in, scope);
            break;
        case 0xD1D96206:
            ReadFloat(&p->mUnk23C, in, scope);
            break;
        case 0x7205F332:
            ReadFloat(&p->mUnk240, in, scope);
            break;
        case 0xF873F3BC:
            ReadCurveInto(&p->mCurve118, in, scope);
            break;
        case 0x45CE93AA:
            ReadFloat(&p->mUnk22C, in, scope);
            break;
        case 0x94A60509:
            ReadCurveInto(&p->mCurveB8, in, scope);
            break;
        case 0x2F75797B:
            ReadProps7FBC18(&p->mProps08, in, scope);
            break;
        case 0x4DF6EC74:
            ReadFloat(&p->mUnk230, in, scope);
            break;
        case 0x503532A9:
            ReadCurveInto(&p->mCurve1D8, in, scope);
            break;
        case 0xD480B173:
            ReadCurveInto(&p->mCurve1A8, in, scope);
            break;
        case 0xDDE5EEE1:
            ReadFloat(&p->mUnk224, in, scope);
            break;
        case 0xFB508B73:
            ReadFloat(&p->mUnk234, in, scope);
            break;
        case 0x00DED10B:
            ReadCurveInto(&p->mCurveE8, in, scope);
            break;
        case 0xBB363CA2:
            ReadCurveInto(&p->mCurve148, in, scope);
            break;
        case 0xCB6F2FC5:
            ReadFloat(&p->mUnk218, in, scope);
            break;
        case 0x6932B226:
            ReadFloat(&p->mUnk21C, in, scope);
            break;
        case 0x70E8CCB5:
            ReadFloat(&p->mUnk220, in, scope);
            break;
        case 0xE6B6B809:
            ReadFloat(&p->mUnk238, in, scope);
            break;
        case 0xE96D4E1D:
            ReadFloat(&p->mUnk244, in, scope);
            break;
        case 0xB5D1FE27:
            ReadCurveInto(&p->mCurve178, in, scope);
            break;
        case 0x43F47396:
            ReadFloat(&p->mUnk228, in, scope);
            break;
        case 0x8BE83A69:
            ReadString(&p->mString88, in, scope);
            break;
        case 0x288B64C7:
            ReadString(&p->mStringA0, in, scope);
            break;
        case 0x4459866A:
            ReadFloat(&p->mUnk20C, in, scope);
            break;
        case 0x8A71C482:
            ReadBool(&p->mUnk248, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
