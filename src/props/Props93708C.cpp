// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void LoadProps937510(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props9375104LoadER12CInputStreamRK14LooseDataScope");

struct Props93708C {
    u8 _00[0x8];
    StreamCurve mUnk08;      // 0x08
    StreamString mString38;  // 0x38
    u8 mProps50[0x2C];       // 0x50
    f32 mUnk7C;              // 0x7C
    f32 mUnk80;              // 0x80
    f32 mUnk84;              // 0x84
    f32 mUnk88;              // 0x88
    f32 mUnk8C;              // 0x8C
    f32 mUnk90;              // 0x90
    bool mUnk94;             // 0x94
    bool mUnk95;             // 0x95
    bool mUnk96;             // 0x96
    bool mUnk97;             // 0x97
    bool mUnk98;             // 0x98
};

void ReadProps93708C(Props93708C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710093708C
void ReadProps93708C(Props93708C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0AA63293:
            ReadString(&p->mString38, in, scope);
            break;
        case 0xD0C667A4:
            ReadBool(&p->mUnk97, in, scope);
            break;
        case 0x76F4D2B7:
            p->mUnk94 = ReadBoolHot(in);
            break;
        case 0xDD04C5BB:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk08, &tmp);
            }
            break;
        case 0x151A1444:
            LoadProps937510(&p->mProps50, in, scope);
            break;
        case 0x9DD63281:
            ReadBool(&p->mUnk96, in, scope);
            break;
        case 0x612595DB:
            ReadBool(&p->mUnk98, in, scope);
            break;
        case 0x189D777E:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xD6328527:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0xCED220B8:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0xC1778B57:
            ReadBool(&p->mUnk95, in, scope);
            break;
        case 0xD80A6C56:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x285192BD:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0xAFB321A3:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
