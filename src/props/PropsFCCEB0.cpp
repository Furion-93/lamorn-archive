// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsFCCEB0 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob48 mUnk48;  // 0x48
    Blob32 mUnk78;  // 0x78
    Blob32 mUnk98;  // 0x98
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob1 mUnkC8;  // 0xC8
    Blob1 mUnkC9;  // 0xC9
};

void Fn_7100FCCEB0(PropsFCCEB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCCEB0");

// 0x7100FCCEB0
void Fn_7100FCCEB0(PropsFCCEB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4D99B459:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0xBB31FDEB:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x6D3F1759:
            Fn_71001E2C20(&p->mUnk18, in, scope);
            break;
        case 0x99C4D2C0:
            Fn_ReadBool(&p->mUnkC8, in, scope);
            break;
        case 0xE8E06BB1:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0xF4A7202C:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0xA4B0B2D2:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0xB946AE62:
            Fn_7100825110(&p->mUnk98, in, scope);
            break;
        case 0x5F77E979:
            Fn_7100825110(&p->mUnk78, in, scope);
            break;
        case 0x6382B867:
            Fn_ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x85842DE8:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
