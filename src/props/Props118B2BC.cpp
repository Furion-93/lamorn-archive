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

struct Props118B2BC {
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

void Fn_710118B2BC(Props118B2BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710118B2BC");

// 0x710118B2BC
[[gnu::cold]] void Fn_710118B2BC(Props118B2BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x9F30340C:
            Fn_ReadProps6D48D8(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xD3BCD744:
            Fn_ReadProps6BD6D0(&p->mUnk40, in, scope);  // count 1000
            break;  // count 1000
        case 0x8351DC5A:
            Fn_71001E2C20(&p->mUnk88, in, scope);  // count 1000
            break;  // count 1000
        case 0x733A66A4:
            Fn_710081EFB0(&p->mUnkB8, in, scope);  // count 1000
            break;  // count 1000
        case 0x35E85EFA:
            Fn_ReadProperty(&p->mUnkCC, in, scope);  // count 1000
            break;  // count 1000
        case 0x2BCA2B04:
            p->mUnkC8 = Fn_71008A2320(in);  // count 1000
            break;  // count 1000
        case 0xD8BEAC96:
            Fn_ReadProperty(&p->mUnkD0, in, scope);  // count 1000
            break;  // count 1000
        case 0x7043D6E4:
            Fn_ReadBool(&p->mUnkD4, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
