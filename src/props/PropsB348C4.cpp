// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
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
struct Blob32 {
    u8 mData[32];
};

struct PropsB348C4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob1 mUnk50;  // 0x50
    Blob1 mUnk51;  // 0x51
};

void Fn_7100B348C4(PropsB348C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B348C4");

// 0x7100B348C4
void Fn_7100B348C4(PropsB348C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE159FB59:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x1E5BFE56:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xFFACE408:
            Fn_710061A140(&p->mUnk20, in, scope);
            break;
        case 0x5468237C:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x86AFDC77:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0xB245389B:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0x123B87F2:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        case 0xF9CC849E:
            Fn_ReadBool(&p->mUnk51, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
