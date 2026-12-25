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

struct PropsAED1F0 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    Blob20 mUnk6C;  // 0x6C
    Blob20 mUnk80;  // 0x80
    Blob20 mUnk94;  // 0x94
    Blob20 mUnkA8;  // 0xA8
    u8 mPadUnkBC[0x4];
    Blob128 mUnkC0;  // 0xC0
    Blob128 mUnk140;  // 0x140
    Blob48 mUnk1C0;  // 0x1C0
    Blob12 mUnk1F0;  // 0x1F0
    u8 mPadUnk1FC[0x4];
    Blob48 mUnk200;  // 0x200
    Blob48 mUnk230;  // 0x230
    Blob48 mUnk260;  // 0x260
    Blob48 mUnk290;  // 0x290
    Blob4 mUnk2C0;  // 0x2C0
    Blob4 mUnk2C4;  // 0x2C4
    Blob4 mUnk2C8;  // 0x2C8
    Blob4 mUnk2CC;  // 0x2CC
    Blob4 mUnk2D0;  // 0x2D0
    Blob4 mUnk2D4;  // 0x2D4
    Blob4 mUnk2D8;  // 0x2D8
    Blob4 mUnk2DC;  // 0x2DC
    Blob4 mUnk2E0;  // 0x2E0
    Blob4 mUnk2E4;  // 0x2E4
    Blob4 mUnk2E8;  // 0x2E8
    Blob4 mUnk2EC;  // 0x2EC
    Blob4 mUnk2F0;  // 0x2F0
    Blob4 mUnk2F4;  // 0x2F4
    Blob4 mUnk2F8;  // 0x2F8
    Blob4 mUnk2FC;  // 0x2FC
    Blob4 mUnk300;  // 0x300
    Blob1 mUnk304;  // 0x304
};

void Fn_7100AED1F0(PropsAED1F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AED1F0");

// 0x7100AED1F0
void Fn_7100AED1F0(PropsAED1F0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x782DC083:
            Fn_ReadProperty(&p->mUnk2D0, in, scope);
            break;
        case 0xB317D31E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x1A9CD1C3:
            Fn_ReadProperty(&p->mUnk2F8, in, scope);
            break;
        case 0xFAA98C0D:
            Fn_ReadProperty(&p->mUnk2D4, in, scope);
            break;
        case 0x405D69B7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk94 = tmp;
            }
            break;
        case 0xC5023DAE:
            Fn_71001E2C20(&p->mUnk200, in, scope);
            break;
        case 0x25F72836:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x0004065F:
            Fn_71005BA474(&p->mUnk140, in, scope);
            break;
        case 0x4224DDF8:
            Fn_71001E2C20(&p->mUnk260, in, scope);
            break;
        case 0xA75DC0F3:
            Fn_ReadProperty(&p->mUnk2E0, in, scope);
            break;
        case 0xE500AD7E:
            Fn_ReadProperty(&p->mUnk2C8, in, scope);
            break;
        case 0x0F6E40C1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xFF388A03:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkA8 = tmp;
            }
            break;
        case 0xADBA77FF:
            Fn_71001E2C20(&p->mUnk290, in, scope);
            break;
        case 0x168CBB20:
            Fn_71001E2C20(&p->mUnk230, in, scope);
            break;
        case 0xEFA843F1:
            Fn_71001E2C20(&p->mUnk1C0, in, scope);
            break;
        case 0x2B2271BF:
            Fn_ReadProperty(&p->mUnk2D8, in, scope);
            break;
        case 0x2F41021B:
            Fn_ReadProperty(&p->mUnk2DC, in, scope);
            break;
        case 0xB843F52D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0xC4917108:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x2239E68D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x25C5E579:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x70F772BA:
            Fn_71005BA474(&p->mUnkC0, in, scope);
            break;
        case 0x53F43478:
            Fn_ReadProperty(&p->mUnk304, in, scope);
            break;
        case 0x09A1326C:
            Fn_ReadProperty(&p->mUnk2F4, in, scope);
            break;
        case 0xA05FB1AF:
            Fn_ReadProperty(&p->mUnk2E4, in, scope);
            break;
        case 0xEEDD1490:
            Fn_ReadProperty(&p->mUnk2CC, in, scope);
            break;
        case 0x6C34F68C:
            Fn_ReadProperty(&p->mUnk300, in, scope);
            break;
        case 0x14B845E5:
            Fn_ReadProperty(&p->mUnk2E8, in, scope);
            break;
        case 0xFDC5E30E:
            Fn_ReadProperty(&p->mUnk2FC, in, scope);
            break;
        case 0x442678A7:
            Fn_ReadProperty(&p->mUnk2C4, in, scope);
            break;
        case 0x4D3629A6:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk1F0 = tmp;
            }
            break;
        case 0x08E3EAF0:
            Fn_ReadProperty(&p->mUnk2C0, in, scope);
            break;
        case 0x83EA76CD:
            Fn_ReadProperty(&p->mUnk2EC, in, scope);
            break;
        case 0xDADBA284:
            Fn_ReadProperty(&p->mUnk2F0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
