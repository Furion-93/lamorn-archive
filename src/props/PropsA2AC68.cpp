// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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

struct PropsA2AC68 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    Blob20 mUnk6C;  // 0x6C
    Blob48 mUnk80;  // 0x80
    Blob48 mUnkB0;  // 0xB0
    Blob48 mUnkE0;  // 0xE0
    Blob4 mUnk110;  // 0x110
    Blob1 mUnk114;  // 0x114
    Blob1 mUnk115;  // 0x115
    Blob1 mUnk116;  // 0x116
};

void Fn_7100A2AC68(PropsA2AC68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2AC68");

// 0x7100A2AC68
void Fn_7100A2AC68(PropsA2AC68* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3CFFC7BA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x4136D134:
            Fn_ReadBool(&p->mUnk115, in, scope);
            break;
        case 0xA5E9F8DA:
            Fn_ReadBool(&p->mUnk114, in, scope);
            break;
        case 0x5E18E4CC:
            Fn_71001E2C20(&p->mUnkB0, in, scope);
            break;
        case 0xDA8E52DC:
            Fn_71001E2C20(&p->mUnk80, in, scope);
            break;
        case 0x5C995471:
            Fn_71004C7AD8(&p->mUnkE0, in, scope);
            break;
        case 0xCCCC0E8D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0xE6EE3C7C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x87E3D4D1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x54397A39:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x7ED95B18:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x150EF221:
            Fn_ReadBool(&p->mUnk116, in, scope);
            break;
        case 0x8E14C6B4:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
