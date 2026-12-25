// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob64 {
    u8 mData[64];
};
struct Blob80 {
    u8 mData[80];
};

struct PropsA53F98 {
    u8 mPadUnk00[0x8];
    Blob64 mUnk08;  // 0x08
    Blob80 mUnk48;  // 0x48
    Blob48 mUnk98;  // 0x98
    u8 mUnkC8;  // 0xC8
    u8 mPadUnkC9[0x3];
    Blob1 mUnkCC;  // 0xCC
};

void Fn_7100A53F98(PropsA53F98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A53F98");

// 0x7100A53F98
void Fn_7100A53F98(PropsA53F98* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5BE85AF8:
            Fn_ReadProps635300(&p->mUnk48, in, scope);
            break;
        case 0x3C3B7612:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x5AAD1D68:
            p->mUnkC8 = Fn_71006352C0(in);
            break;
        case 0x31C2BE58:
            Fn_ReadProps8F5E94(&p->mUnk08, in, scope);
            break;
        case 0x71C4F625:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
