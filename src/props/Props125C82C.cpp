// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");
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
struct Blob40 {
    u8 mData[40];
};

struct Props125C82C {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob20 mUnk30;  // 0x30
    Blob12 mUnk44;  // 0x44
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
};

void Fn_710125C82C(Props125C82C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710125C82C");

// 0x710125C82C
void Fn_710125C82C(Props125C82C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x48530A13:
            Fn_ReadProps6F26F4(&p->mUnk08, in, scope);
            break;
        case 0x14D93A13:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x6C6233BC:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x24C1DE8A:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x9CCC612C:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x5C0B1EC4:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xFA8A7A8A:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
