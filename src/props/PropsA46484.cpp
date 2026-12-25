// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct PropsA46484 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob20 mUnk68;  // 0x68
    Blob20 mUnk7C;  // 0x7C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob1 mUnkA8;  // 0xA8
    Blob1 mUnkA9;  // 0xA9
    Blob1 mUnkAA;  // 0xAA
    Blob1 mUnkAB;  // 0xAB
    Blob1 mUnkAC;  // 0xAC
    Blob1 mUnkAD;  // 0xAD
};

void Fn_7100A46484(PropsA46484* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A46484");

// 0x7100A46484
void Fn_7100A46484(PropsA46484* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x303AFD10:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x910BD80F:
            Fn_ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0x5E148D89:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0xE384D88B:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x320DA9A6:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xDE1804F2:
            Fn_ReadBool(&p->mUnkAB, in, scope);
            break;
        case 0x2F1FA87C:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xE2DDE249:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x3F3419B5:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0xF14C7AF3:
            Fn_ReadBool(&p->mUnkAC, in, scope);
            break;
        case 0x9D5B46CD:
            Fn_ReadBool(&p->mUnkA9, in, scope);
            break;
        case 0xD1A7157C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0x91945C87:
            Fn_ReadBool(&p->mUnkAA, in, scope);
            break;
        case 0xADD59565:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk7C = tmp;
            }
            break;
        case 0x39C04167:
            Fn_ReadBool(&p->mUnkAD, in, scope);
            break;
        case 0x69CBE189:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
