// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_71007A64A0(CInputStream& in) __asm__("Fn_71007A64A0");
u32 Fn_71007A64E0(CInputStream& in) __asm__("Fn_71007A64E0");
void Fn_71007A6520(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A6520");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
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
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7A61D0 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    Blob8 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
};

void Fn_71007A61D0(Props7A61D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A61D0");

// 0x71007A61D0
void Fn_71007A61D0(Props7A61D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x711247DB:
            Fn_ReadProperties450F94(&p->mUnk40, in, scope);
            break;
        case 0xC75C3014:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x39A583B1:
            p->mUnk4C = Fn_71007A64A0(in);
            break;
        case 0x959097CE:
            Fn_71007A6520(&p->mUnk20, in, scope);
            break;
        case 0x63D2EFE0:
            p->mUnk48 = Fn_71007A64E0(in);
            break;
        case 0xFD4F8BB8:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x4C0F72CB:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x045E7F4A:
            Fn_71003628D0(&p->mUnk58, in, scope);
            break;
        case 0xA6D8C818:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xF3659699:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
