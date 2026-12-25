// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_7100985130(CInputStream& in) __asm__("Fn_7100985130");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct Props984E2C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    Blob48 mUnk80;  // 0x80
    Blob48 mUnkB0;  // 0xB0
    Blob48 mUnkE0;  // 0xE0
    u32 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob1 mUnk128;  // 0x128
};

void Fn_7100984E2C(Props984E2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100984E2C");

// 0x7100984E2C
void Fn_7100984E2C(Props984E2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4A1FE448:
            Fn_71001E2C20(&p->mUnkB0, in, scope);
            break;
        case 0xF6C32FF0:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0x0A344180:
            Fn_71001E2C20(&p->mUnk80, in, scope);
            break;
        case 0xC3C4F078:
            Fn_71001E2C20(&p->mUnk50, in, scope);
            break;
        case 0xF8FA1D59:
            Fn_71001E2C20(&p->mUnk20, in, scope);
            break;
        case 0x337932C7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x8D116B4A:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0x3936F378:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        case 0xC9E63353:
            Fn_71001E2C20(&p->mUnkE0, in, scope);
            break;
        case 0xF5D4C469:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0x291D37CE:
            p->mUnk110 = Fn_7100985130(in);
            break;
        case 0xC805B515:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x02B86438:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
