// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadPropsAABC20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AABC20");

struct PropsAAB9D0 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u8 mProps38[0x68];     // 0x38
    f32 mUnkA0;            // 0xA0
    f32 mUnkA4;            // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
    f32 mUnkB8;            // 0xB8
    f32 mUnkBC;            // 0xBC
    f32 mUnkC0;            // 0xC0
    f32 mUnkC4;            // 0xC4
    f32 mUnkC8;            // 0xC8
    f32 mUnkCC;            // 0xCC
};

void ReadPropsAAB9D0(PropsAAB9D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAB9D0");

// 0x7100AAB9D0
void ReadPropsAAB9D0(PropsAAB9D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA72956F1:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x0AADA13D:
            ReadPropsAABC20(&p->mProps38, in, scope);
            break;
        case 0xAAF0702C:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x2B048B4D:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0xA4E7F19F:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0xE314FAB1:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xB067C244:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x5DA6513F:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0xA9E32041:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x17311079:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x8E3AFDF2:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0xD7C9341E:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0xAE29E166:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0x5CD1E330:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
