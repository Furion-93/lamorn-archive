// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_7100AF1E30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF1E30");
void Fn_7100B36684(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36684");
void Fn_7100B36920(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36920");
void Fn_7100B36994(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36994");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsB36744(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsB36744P11PropsB36744R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob128 {
    u8 mData[128];
};
struct Blob160 {
    u8 mData[160];
};

struct PropsB36128 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob32 mUnk58;  // 0x58
    Blob32 mUnk78;  // 0x78
    Blob32 mUnk98;  // 0x98
    Blob32 mUnkB8;  // 0xB8
    Blob32 mUnkD8;  // 0xD8
    Blob128 mUnkF8;  // 0xF8
    Blob128 mUnk178;  // 0x178
    Blob128 mUnk1F8;  // 0x1F8
    Blob8 mUnk278;  // 0x278
    Blob8 mUnk280;  // 0x280
    Blob8 mUnk288;  // 0x288
    Blob8 mUnk290;  // 0x290
    Blob12 mUnk298;  // 0x298
    u8 mPadUnk2A4[0x4];
    Blob32 mUnk2A8;  // 0x2A8
    Blob20 mUnk2C8;  // 0x2C8
    u8 mPadUnk2DC[0x4];
    Blob32 mUnk2E0;  // 0x2E0
    Blob160 mUnk300;  // 0x300
    Blob24 mUnk3A0;  // 0x3A0
    Blob12 mUnk3B8;  // 0x3B8
    Blob4 mUnk3C4;  // 0x3C4
    Blob4 mUnk3C8;  // 0x3C8
    Blob4 mUnk3CC;  // 0x3CC
    Blob4 mUnk3D0;  // 0x3D0
    Blob4 mUnk3D4;  // 0x3D4
    Blob4 mUnk3D8;  // 0x3D8
    Blob1 mUnk3DC;  // 0x3DC
};

void Fn_7100B36128(PropsB36128* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36128");

// 0x7100B36128
void Fn_7100B36128(PropsB36128* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCC3769AB:
            Fn_ReadProperty(&p->mUnk3C4, in, scope);
            break;
        case 0x3753D20A:
            Fn_7100B36684(&p->mUnk280, in, scope);
            break;
        case 0x094BDA8E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x73B4D3BC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x666335DC:
            Fn_7100AF1E30(&p->mUnk58, in, scope);
            break;
        case 0x22EB50CC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xAF054022:
            Fn_7100B36684(&p->mUnk278, in, scope);
            break;
        case 0x7C1B3E0E:
            Fn_ReadPropsB36744(&p->mUnkF8, in, scope);
            break;
        case 0xFCB8538D:
            Fn_7100B36684(&p->mUnk290, in, scope);
            break;
        case 0x4DD3CA85:
            Fn_ReadBool(&p->mUnk3DC, in, scope);
            break;
        case 0x02B27247:
            Fn_ReadPropsB36744(&p->mUnk178, in, scope);
            break;
        case 0x6B3740F7:
            Fn_71006F2860(&p->mUnkD8, in, scope);
            break;
        case 0x5928C39F:
            Fn_ReadPropsB36744(&p->mUnk1F8, in, scope);
            break;
        case 0x09C59EF9:
            Fn_7100B36920(&p->mUnk2A8, in, scope);
            break;
        case 0xB6841506:
            Fn_ReadProperty(&p->mUnk3CC, in, scope);
            break;
        case 0x285BDDF9:
            Fn_71006F2860(&p->mUnkB8, in, scope);
            break;
        case 0x0840DD3C:
            Fn_ReadStringRefInto3E4060(&p->mUnk3A0, in, scope);
            break;
        case 0x6D64290D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk2C8 = tmp;
            }
            break;
        case 0x5A5AA282:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x164359B0:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk298 = tmp;
            }
            break;
        case 0x830A171C:
            Fn_71006F2860(&p->mUnk98, in, scope);
            break;
        case 0x833B89C1:
            Fn_7100AF1E30(&p->mUnk2E0, in, scope);
            break;
        case 0x75BF7A33:
            Fn_7100B36684(&p->mUnk288, in, scope);
            break;
        case 0x785DEE4C:
            Fn_71006F2860(&p->mUnk78, in, scope);
            break;
        case 0xEAA712C9:
            Fn_7100B36994(&p->mUnk300, in, scope);
            break;
        case 0x523DD97A:
            Fn_ReadProperty(&p->mUnk3D4, in, scope);
            break;
        case 0x02F94A32:
            Fn_ReadProperty(&p->mUnk3D8, in, scope);
            break;
        case 0x6C76B305:
            Fn_ReadProperty(&p->mUnk3C8, in, scope);
            break;
        case 0x551A5A83:
            Fn_ReadProperty(&p->mUnk3D0, in, scope);
            break;
        case 0x1388ED1A:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk3B8 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
