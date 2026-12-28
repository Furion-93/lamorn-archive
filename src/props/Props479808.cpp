// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps479A58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100479A58");
u32 ReadEnum37B990(CInputStream& in) __asm__("_Z14ReadEnum37B990R12CInputStream");
void ReadProperties479EF4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties479EF4P16Properties479EF4R12CInputStreamRK14LooseDataScope");
void ReadProperties479FCC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties479FCCP16Properties479FCCR12CInputStreamRK14LooseDataScope");
void ReadProperties47A0A4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties47A0A4P16Properties47A0A4R12CInputStreamRK14LooseDataScope");
void ReadProps47A1B0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps47A1B0P11Props47A1B0R12CInputStreamRK14LooseDataScope");

struct Props479808 {
    u8 _00[0x8];
    u8 mProps08[0x8];      // 0x08
    StreamGuid mAsset10;   // 0x10
    StreamCurve mCurve20;  // 0x20
    StreamVec4 mUnk50;     // 0x50
    u8 mProps60[0xF8];     // 0x60
    u8 mProps158[0x2C];    // 0x158
    u8 mProps184[0xC];     // 0x184
    u8 mProps190[0x4];     // 0x190
    f32 mUnk194;           // 0x194
    u32 mEnum198;          // 0x198
    bool mUnk19C;          // 0x19C
};

void ReadProps479808(Props479808* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100479808");

// 0x7100479808
void ReadProps479808(Props479808* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFAC3254F:
            ReadProps479A58(&p->mProps60, in, scope);
            break;
        case 0xA2DC33CF:
            ReadProperties479EF4(&p->mProps184, in, scope);
            break;
        case 0x6B4810C5:
            ReadProperties47A0A4(&p->mProps08, in, scope);
            break;
        case 0xBE6878BB:
            ReadCurveInto(&p->mCurve20, in, scope);
            break;
        case 0xD9538D41:
            ReadProps47A1B0(&p->mProps158, in, scope);
            break;
        case 0xA221FEDB:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset10 = tmp;
            }
            break;
        case 0x5A6F13D5:
            ReadProperties479FCC(&p->mProps190, in, scope);
            break;
        case 0xD3686786:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0xB5CB9B50:
            ReadBool(&p->mUnk19C, in, scope);
            break;
        case 0x23A8E101:
            p->mEnum198 = ReadEnum37B990(in);
            break;
        case 0x65632612:
            ReadFloat(&p->mUnk194, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
