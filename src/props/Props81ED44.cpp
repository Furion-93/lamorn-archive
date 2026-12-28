// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710081EFB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081EFB0");
u32 ReadEnum8A2320(CInputStream& in) __asm__("Fn_71008A2320");
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Props81ED44 {
    u8 _00[0x8];
    u8 mProps08[0x38];     // 0x08
    u8 mProps40[0x48];     // 0x40
    StreamCurve mCurve88;  // 0x88
    u8 mUnkB8[0x10];       // 0xB8
    u32 mEnumC8;           // 0xC8
    f32 mUnkCC;            // 0xCC
    f32 mUnkD0;            // 0xD0
    bool mUnkD4;           // 0xD4
};

void ReadProps81ED44(Props81ED44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081ED44");

// 0x710081ED44
void ReadProps81ED44(Props81ED44* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE15D0703:
            Fn_710081EFB0(&p->mUnkB8, in, scope);
            break;
        case 0x57BE0974:
            ReadBool(&p->mUnkD4, in, scope);
            break;
        case 0x081CE3BD:
            ReadProps6D48D8(&p->mProps08, in, scope);
            break;
        case 0x51BD2B9A:
            ReadProps6BD6D0(&p->mProps40, in, scope);
            break;
        case 0x92FCC0AD:
            p->mEnumC8 = ReadEnum8A2320(in);
            break;
        case 0x2220B8AC:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0x05192CA9:
            ReadCurveInto(&p->mCurve88, in, scope);
            break;
        case 0x8A876ED2:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
