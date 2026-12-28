// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710081EFB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081EFB0");
u32 ReadEnum8A22E0(CInputStream& in) __asm__("Fn_71008A22E0");
u32 ReadEnum8A2320(CInputStream& in) __asm__("Fn_71008A2320");
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Props8A20E0 {
    u8 _00[0x8];
    u8 mProps08[0x38];     // 0x08
    u8 mProps40[0x48];     // 0x40
    StreamCurve mCurve88;  // 0x88
    u8 mUnkB8[0x10];       // 0xB8
    u32 mEnumC8;           // 0xC8
    f32 mUnkCC;            // 0xCC
    f32 mUnkD0;            // 0xD0
    u32 mEnumD4;           // 0xD4
    bool mUnkD8;           // 0xD8
};

void ReadProps8A20E0(Props8A20E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A20E0");

// 0x71008A20E0
void ReadProps8A20E0(Props8A20E0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x43D45E02:
            ReadBool(&p->mUnkD8, in, scope);
            break;
        case 0xEDCCD8C2:
            ReadProps6D48D8(&p->mProps08, in, scope);
            break;
        case 0x30E63713:
            ReadProps6BD6D0(&p->mProps40, in, scope);
            break;
        case 0x9E26E6E4:
            Fn_710081EFB0(&p->mUnkB8, in, scope);
            break;
        case 0x3799F01D:
            p->mEnumD4 = ReadEnum8A22E0(in);
            break;
        case 0x0B005577:
            ReadCurveInto(&p->mCurve88, in, scope);
            break;
        case 0x33F721C4:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0x9F3BB581:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0xCA53AE53:
            p->mEnumC8 = ReadEnum8A2320(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
