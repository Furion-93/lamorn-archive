// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsA91794 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    Blob20 mUnk6C;  // 0x6C
    Blob20 mUnk80;  // 0x80
    Blob20 mUnk94;  // 0x94
    Blob128 mUnkA8;  // 0xA8
    Blob128 mUnk128;  // 0x128
    Blob48 mUnk1A8;  // 0x1A8
    Blob12 mUnk1D8;  // 0x1D8
    u8 mPadUnk1E4[0x4];
    Blob48 mUnk1E8;  // 0x1E8
    Blob48 mUnk218;  // 0x218
    Blob48 mUnk248;  // 0x248
    Blob48 mUnk278;  // 0x278
    Blob4 mUnk2A8;  // 0x2A8
    Blob4 mUnk2AC;  // 0x2AC
    Blob4 mUnk2B0;  // 0x2B0
    Blob4 mUnk2B4;  // 0x2B4
    Blob4 mUnk2B8;  // 0x2B8
    Blob4 mUnk2BC;  // 0x2BC
    Blob4 mUnk2C0;  // 0x2C0
    Blob4 mUnk2C4;  // 0x2C4
    Blob4 mUnk2C8;  // 0x2C8
    Blob4 mUnk2CC;  // 0x2CC
    Blob4 mUnk2D0;  // 0x2D0
    Blob4 mUnk2D4;  // 0x2D4
    Blob4 mUnk2D8;  // 0x2D8
    Blob4 mUnk2DC;  // 0x2DC
    Blob1 mUnk2E0;  // 0x2E0
};

void Fn_7100A91794(PropsA91794* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A91794");

// 0x7100A91794
void Fn_7100A91794(PropsA91794* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0BB0BE2D:
            Fn_71001E2C20(&p->mUnk1A8, in, scope);
            break;
        case 0x4B62967D:
            Fn_71005BA474(&p->mUnkA8, in, scope);
            break;
        case 0x9E84D319:
            Fn_ReadProperty(&p->mUnk2AC, in, scope);
            break;
        case 0x6BDD27F2:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xD8EB89B3:
            Fn_71001E2C20(&p->mUnk248, in, scope);
            break;
        case 0x347F6BB8:
            Fn_71001E2C20(&p->mUnk218, in, scope);
            break;
        case 0xBF4E6EBD:
            Fn_ReadProperty(&p->mUnk2B0, in, scope);
            break;
        case 0x5A72FA25:
            Fn_71001E2C20(&p->mUnk278, in, scope);
            break;
        case 0xF3B21982:
            Fn_71005BA474(&p->mUnk128, in, scope);
            break;
        case 0xABF5E285:
            Fn_71001E2C20(&p->mUnk1E8, in, scope);
            break;
        case 0x78AD4C59:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk94 = tmp;
            }
            break;
        case 0x05B6E511:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x4984BBEF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x4B58440D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0xCFFAA0B5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x3C6AEDAA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0xBEAD16B9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x54ABF596:
            Fn_ReadProperty(&p->mUnk2B4, in, scope);
            break;
        case 0xF2EF7674:
            Fn_ReadProperty(&p->mUnk2D4, in, scope);
            break;
        case 0x230543E4:
            Fn_ReadProperty(&p->mUnk2D0, in, scope);
            break;
        case 0xCD1ABE10:
            Fn_ReadProperty(&p->mUnk2DC, in, scope);
            break;
        case 0x03D44B6E:
            Fn_ReadProperty(&p->mUnk2BC, in, scope);
            break;
        case 0x6A29FBD1:
            Fn_ReadProperty(&p->mUnk2CC, in, scope);
            break;
        case 0x9A1303D3:
            Fn_ReadProperty(&p->mUnk2C8, in, scope);
            break;
        case 0x6CE8143C:
            Fn_ReadProperty(&p->mUnk2E0, in, scope);
            break;
        case 0xA123F0A0:
            Fn_ReadProperty(&p->mUnk2C0, in, scope);
            break;
        case 0x7402349D:
            Fn_ReadProperty(&p->mUnk2A8, in, scope);
            break;
        case 0xE31FBD2A:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk1D8 = tmp;
            }
            break;
        case 0x1E4C245B:
            Fn_ReadProperty(&p->mUnk2D8, in, scope);
            break;
        case 0xC13D1E98:
            Fn_ReadProperty(&p->mUnk2C4, in, scope);
            break;
        case 0xF6A182F3:
            Fn_ReadProperty(&p->mUnk2B8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
