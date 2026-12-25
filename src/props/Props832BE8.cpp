// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_7100833088(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100833088");
void Fn_71008333A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008333A0");
void Fn_7100833574(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100833574");
void Fn_7100834208(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100834208");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob144 {
    u8 mData[144];
};
struct Blob208 {
    u8 mData[208];
};
struct Blob1144 {
    u8 mData[1144];
};

struct Props832BE8 {
    u8 mPadUnk00[0x8];
    Blob144 mUnk08;  // 0x08
    Blob208 mUnk98;  // 0x98
    Blob1144 mUnk168;  // 0x168
    Blob32 mUnk5E0;  // 0x5E0
    Blob8 mUnk600;  // 0x600
    Blob32 mUnk608;  // 0x608
    Blob16 mUnk628;  // 0x628
    Blob4 mUnk638;  // 0x638
    bool mUnk63C;  // 0x63C
    Blob1 mUnk63D;  // 0x63D
    Blob1 mUnk63E;  // 0x63E
    bool mUnk63F;  // 0x63F
    Blob1 mUnk640;  // 0x640
    Blob1 mUnk641;  // 0x641
    Blob1 mUnk642;  // 0x642
    Blob1 mUnk643;  // 0x643
    Blob1 mUnk644;  // 0x644
};

void ReadProps832BE8(Props832BE8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100832BE8
void ReadProps832BE8(Props832BE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xECC9B71D:
            Fn_7100833088(&p->mUnk08, in, scope);
            break;
        case 0xA7948A4E:
            Fn_7100833574(&p->mUnk98, in, scope);
            break;
        case 0x3F123D9D:
            Fn_ReadProperties34A6E4(&p->mUnk600, in, scope);
            break;
        case 0xD4C4F79F:
            Fn_7100834208(&p->mUnk168, in, scope);
            break;
        case 0xE65A7B71:
            p->mUnk63C = ReadBoolHot(in);
            break;
        case 0x99763457:
            p->mUnk63F = ReadBoolHot(in);
            break;
        case 0x26DE2A95:
            Fn_ReadBool(&p->mUnk63D, in, scope);
            break;
        case 0xE3343C7B:
            Fn_71008333A0(&p->mUnk608, in, scope);
            break;
        case 0xE5D6B0E5:
            Fn_710061A140(&p->mUnk5E0, in, scope);
            break;
        case 0x7AFF6F78:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk628 = tmp;
            }
            break;
        case 0xACB54406:
            Fn_ReadBool(&p->mUnk641, in, scope);
            break;
        case 0xB76506E3:
            Fn_ReadBool(&p->mUnk63E, in, scope);
            break;
        case 0x848B447B:
            Fn_ReadBool(&p->mUnk644, in, scope);
            break;
        case 0xF17FE82A:
            Fn_ReadBool(&p->mUnk642, in, scope);
            break;
        case 0xFA6BECA9:
            Fn_ReadBool(&p->mUnk643, in, scope);
            break;
        case 0x82401426:
            Fn_ReadProperty(&p->mUnk638, in, scope);
            break;
        case 0xEFA54BA7:
            Fn_ReadBool(&p->mUnk640, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
