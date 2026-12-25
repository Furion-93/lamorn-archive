// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710050AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void Fn_710058D780(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710058D780");
void Fn_ReadFlagProperties(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z18ReadFlagPropertiesP14FlagPropertiesR12CInputStream");
void Fn_ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties509668(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties509668P16Properties509668R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props58D53C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob4 mUnk48;  // 0x48
    Blob20 mUnk4C;  // 0x4C
    Blob8 mUnk60;  // 0x60
    Blob4 mUnk68;  // 0x68
    Blob1 mUnk6C;  // 0x6C
};

void Fn_710058D53C(Props58D53C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710058D53C");

// 0x710058D53C
void Fn_710058D53C(Props58D53C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC0F38059:
            Fn_ReadFlagProperties(&p->mUnk4C, in, scope);
            break;
        case 0x6370E003:
            Fn_ReadProperties509668(&p->mUnk60, in, scope);
            break;
        case 0xE2517798:
            Fn_710058D780(&p->mUnk08, in, scope);
            break;
        case 0x233ABDFB:
            Fn_ReadProperties509580(&p->mUnk48, in, scope);
            break;
        case 0xB885CF8C:
            Fn_710050AAD0(&p->mUnk28, in, scope);
            break;
        case 0x07A6F289:
            Fn_71003628D0(&p->mUnk68, in, scope);
            break;
        case 0xB49075D6:
            Fn_71003628D0(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
