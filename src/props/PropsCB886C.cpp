// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");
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
struct Blob568 {
    u8 mData[568];
};

struct PropsCB886C {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob568 mUnk18;  // 0x18
    Blob48 mUnk250;  // 0x250
    Blob48 mUnk280;  // 0x280
    Blob48 mUnk2B0;  // 0x2B0
    Blob4 mUnk2E0;  // 0x2E0
    Blob1 mUnk2E4;  // 0x2E4
    Blob1 mUnk2E5;  // 0x2E5
    Blob1 mUnk2E6;  // 0x2E6
};

void Fn_7100CB886C(PropsCB886C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CB886C");

// 0x7100CB886C
void Fn_7100CB886C(PropsCB886C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3D43DBB5:
            Fn_ReadBool(&p->mUnk2E6, in, scope);
            break;
        case 0x05EA7BC8:
            Fn_71001E2C20(&p->mUnk280, in, scope);
            break;
        case 0x65557E4F:
            Fn_71001E2C20(&p->mUnk2B0, in, scope);
            break;
        case 0x841BD0F1:
            Fn_71001E2C20(&p->mUnk250, in, scope);
            break;
        case 0x4D74AB6D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xCFBCEB45:
            Fn_ReadProperty(&p->mUnk2E0, in, scope);
            break;
        case 0x4E371841:
            Fn_71008CE74C(&p->mUnk18, in, scope);
            break;
        case 0xABEC99E6:
            Fn_ReadBool(&p->mUnk2E4, in, scope);
            break;
        case 0x30C92157:
            Fn_ReadBool(&p->mUnk2E5, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
