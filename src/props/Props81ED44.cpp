// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710081EFB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081EFB0");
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

struct Props81ED44 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob72 mUnk40;  // 0x40
    Blob48 mUnk88;  // 0x88
    Blob16 mUnkB8;  // 0xB8
    u32 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob1 mUnkD4;  // 0xD4
};

void Fn_710081ED44(Props81ED44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081ED44");

// 0x710081ED44
void Fn_710081ED44(Props81ED44* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE15D0703:
            Fn_710081EFB0(&p->mUnkB8, in, scope);
            break;
        case 0x57BE0974:
            Fn_ReadBool(&p->mUnkD4, in, scope);
            break;
        case 0x081CE3BD:
            Fn_ReadProps6D48D8(&p->mUnk08, in, scope);
            break;
        case 0x51BD2B9A:
            Fn_ReadProps6BD6D0(&p->mUnk40, in, scope);
            break;
        case 0x92FCC0AD:
            p->mUnkC8 = Fn_71008A2320(in);
            break;
        case 0x2220B8AC:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0x05192CA9:
            Fn_71001E2C20(&p->mUnk88, in, scope);
            break;
        case 0x8A876ED2:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
