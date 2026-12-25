// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProps9D9404(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps9D9404P11Props9D9404R12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob384 {
    u8 mData[384];
};

struct Props9D8FBC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    u8 mPadUnk44[0x4];
    Blob32 mUnk48;  // 0x48
    Blob20 mUnk68;  // 0x68
    Blob20 mUnk7C;  // 0x7C
    Blob20 mUnk90;  // 0x90
    Blob20 mUnkA4;  // 0xA4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob16 mUnkC8;  // 0xC8
    Blob48 mUnkD8;  // 0xD8
    Blob48 mUnk108;  // 0x108
    Blob384 mUnk138;  // 0x138
    Blob384 mUnk2B8;  // 0x2B8
    Blob48 mUnk438;  // 0x438
    Blob20 mUnk468;  // 0x468
    Blob4 mUnk47C;  // 0x47C
};

void Fn_71009D8FBC(Props9D8FBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D8FBC");

// 0x71009D8FBC
void Fn_71009D8FBC(Props9D8FBC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x99C9A8BD:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnkC0 = tmp;
            }
            break;
        case 0x7D4B6102:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk468 = tmp;
            }
            break;
        case 0xF2E22D9F:
            Fn_71006F2860(&p->mUnk48, in, scope);
            break;
        case 0x0AC0BA88:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0x8EDE9927:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x2AAD2B81:
            Fn_71001E2C20(&p->mUnk108, in, scope);
            break;
        case 0xBABDE783:
            Fn_71001E2C20(&p->mUnk438, in, scope);
            break;
        case 0x12FC30B0:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk7C = tmp;
            }
            break;
        case 0x93B61DD9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk90 = tmp;
            }
            break;
        case 0x98488780:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x658AA592:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnkBC = tmp;
            }
            break;
        case 0x69A469C5:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnkC4 = tmp;
            }
            break;
        case 0xE3DC9605:
            Fn_ReadProps9D9404(&p->mUnk138, in, scope);
            break;
        case 0xE5EAEC80:
            Fn_71001E2C20(&p->mUnkD8, in, scope);
            break;
        case 0xF7794F5E:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk47C = tmp;
            }
            break;
        case 0x872E3C2F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkA4 = tmp;
            }
            break;
        case 0x28582ACB:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x9B04F7DA:
            Fn_ReadProps9D9404(&p->mUnk2B8, in, scope);
            break;
        case 0x0EB3741D:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkC8 = tmp;
            }
            break;
        case 0x0390ECE7:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnkB8 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
