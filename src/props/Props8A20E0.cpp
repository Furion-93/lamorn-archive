// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710081EFB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081EFB0");
u32 Fn_71008A22E0(CInputStream& in) __asm__("Fn_71008A22E0");
u32 Fn_71008A2320(CInputStream& in) __asm__("Fn_71008A2320");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob72 {
    u8 mData[72];
};

struct Props8A20E0 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob72 mUnk40;  // 0x40
    Blob48 mUnk88;  // 0x88
    Blob16 mUnkB8;  // 0xB8
    u32 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    Blob1 mUnkD8;  // 0xD8
};

void Fn_71008A20E0(Props8A20E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A20E0");

// 0x71008A20E0
void Fn_71008A20E0(Props8A20E0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x43D45E02:
            Fn_ReadBool(&p->mUnkD8, in, scope);
            break;
        case 0xEDCCD8C2:
            Fn_ReadProps6D48D8(&p->mUnk08, in, scope);
            break;
        case 0x30E63713:
            Fn_ReadProps6BD6D0(&p->mUnk40, in, scope);
            break;
        case 0x9E26E6E4:
            Fn_710081EFB0(&p->mUnkB8, in, scope);
            break;
        case 0x3799F01D:
            p->mUnkD4 = Fn_71008A22E0(in);
            break;
        case 0x0B005577:
            Fn_71001E2C20(&p->mUnk88, in, scope);
            break;
        case 0x33F721C4:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0x9F3BB581:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0xCA53AE53:
            p->mUnkC8 = Fn_71008A2320(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
