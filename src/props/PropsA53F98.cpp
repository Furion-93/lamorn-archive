// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct PropsA53F98 {
    u8 _00[0x8];
    u8 mUnk08[0x40];     // 0x08
    u8 mUnk48[0x50];     // 0x48
    StreamCurve mUnk98;  // 0x98
    u8 mUnkC8;           // 0xC8
    u8 _C9[0x3];
    f32 mUnkCC;          // 0xCC
};

void ReadPropsA53F98(PropsA53F98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A53F98");

// 0x7100A53F98
void ReadPropsA53F98(PropsA53F98* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5BE85AF8:
            ReadProps635300(&p->mUnk48, in, scope);
            break;
        case 0x3C3B7612:
            ReadCurveInto(&p->mUnk98, in, scope);
            break;
        case 0x5AAD1D68:
            p->mUnkC8 = Fn_71006352C0(in);
            break;
        case 0x31C2BE58:
            ReadProps8F5E94(&p->mUnk08, in, scope);
            break;
        case 0x71C4F625:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
