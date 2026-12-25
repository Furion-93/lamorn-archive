// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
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
struct Blob128 {
    u8 mData[128];
};

struct PropsB5DC6C {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob20 mUnk88;  // 0x88
    Blob20 mUnk9C;  // 0x9C
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    Blob4 mUnkFC;  // 0xFC
    Blob1 mUnk100;  // 0x100
};

void Fn_7100B5DC6C(PropsB5DC6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5DC6C");

// 0x7100B5DC6C
void Fn_7100B5DC6C(PropsB5DC6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB33AFC32:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        case 0x33809C3F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk9C = tmp;
            }
            break;
        case 0xAA360AE1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x2204EDD1:
            Fn_71005BA474(&p->mUnk08, in, scope);
            break;
        case 0xC150535E:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0x414D86D7:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0xD700BFB4:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        case 0x7B0B15D1:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0x9AE32023:
            Fn_ReadProperty(&p->mUnkF4, in, scope);
            break;
        case 0x2B413A9B:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x8F0C8A7B:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0x919D213B:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        case 0x96A1B714:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0xD9B30E71:
            Fn_ReadProperty(&p->mUnkFC, in, scope);
            break;
        case 0xFCB7C360:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0x1841363C:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0xB15F7B40:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0x3E8440DF:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0xC3B82E06:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x50CD5F52:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xD850144E:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x7EDD592C:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0xAAF22BA8:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x19B0E2D5:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
