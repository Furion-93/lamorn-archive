// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct PropsAEB480 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob48 mUnk90;  // 0x90
    Blob20 mUnkC0;  // 0xC0
    Blob20 mUnkD4;  // 0xD4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    Blob1 mUnkFC;  // 0xFC
};

void Fn_7100AEB480(PropsAEB480* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AEB480");

// 0x7100AEB480
void Fn_7100AEB480(PropsAEB480* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x47D27C79:
            Fn_71001E2C20(&p->mUnk90, in, scope);
            break;
        case 0x1AF1F562:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkD4 = tmp;
            }
            break;
        case 0x78B2B1B9:
            Fn_71004C7AD8(&p->mUnk00, in, scope);
            break;
        case 0xC51A3052:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkC0 = tmp;
            }
            break;
        case 0x2FCE20F1:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0xE53A4907:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x5CF1744C:
            Fn_71004C7AD8(&p->mUnk60, in, scope);
            break;
        case 0xDB05BEED:
            Fn_ReadBool(&p->mUnkFC, in, scope);
            break;
        case 0x4D5D393A:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0x1657BF87:
            Fn_71003628D0(&p->mUnkF4, in, scope);
            break;
        case 0x77159588:
            Fn_71003628D0(&p->mUnkF0, in, scope);
            break;
        case 0xC9181CB9:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
