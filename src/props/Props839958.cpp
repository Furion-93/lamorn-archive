// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Props839958 {
    u8 _00[0x8];
    u8 mProps08[0x38];      // 0x08
    StreamCurve mCurve40;   // 0x40
    u8 mProps70[0x50];      // 0x70
    StreamCurve mCurveC0;   // 0xC0
    StreamCurve mCurveF0;   // 0xF0
    StreamCurve mCurve120;  // 0x120
    bool mUnk150;           // 0x150
};

void ReadProps839958(Props839958* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100839958");

// 0x7100839958
void ReadProps839958(Props839958* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7D0303C8:
            ReadCurveInto(&p->mCurveF0, in, scope);
            break;
        case 0x90091033:
            ReadCurveInto(&p->mCurveC0, in, scope);
            break;
        case 0x26DEEEB2:
            ReadProps6D48D8(&p->mProps08, in, scope);
            break;
        case 0xE2160383:
            ReadCurveInto(&p->mCurve40, in, scope);
            break;
        case 0x4AF3F287:
            ReadBool(&p->mUnk150, in, scope);
            break;
        case 0x86733C7A:
            ReadProps635300(&p->mProps70, in, scope);
            break;
        case 0x28D1F9CB:
            ReadCurveInto(&p->mCurve120, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
