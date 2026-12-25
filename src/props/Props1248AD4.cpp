// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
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
struct Blob880 {
    u8 mData[880];
};

struct Props1248AD4 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob880 mUnk28;  // 0x28
    Blob20 mUnk398;  // 0x398
    Blob20 mUnk3AC;  // 0x3AC
    Blob20 mUnk3C0;  // 0x3C0
    Blob20 mUnk3D4;  // 0x3D4
    Blob4 mUnk3E8;  // 0x3E8
    Blob4 mUnk3EC;  // 0x3EC
    Blob4 mUnk3F0;  // 0x3F0
    Blob4 mUnk3F4;  // 0x3F4
    Blob4 mUnk3F8;  // 0x3F8
    Blob4 mUnk3FC;  // 0x3FC
    Blob1 mUnk400;  // 0x400
    Blob1 mUnk401;  // 0x401
};

void Fn_7101248AD4(Props1248AD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101248AD4");

// 0x7101248AD4
void Fn_7101248AD4(Props1248AD4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD5DEC952:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk398 = tmp;
            }
            break;
        case 0x52DD61B5:
            Fn_71003628D0(&p->mUnk3EC, in, scope);
            break;
        case 0xA5D63055:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk3AC = tmp;
            }
            break;
        case 0x18A91AC9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk3C0 = tmp;
            }
            break;
        case 0xEDE15FC8:
            Fn_ReadBool(&p->mUnk400, in, scope);
            break;
        case 0x6B537798:
            Fn_ReadProperty(&p->mUnk3E8, in, scope);
            break;
        case 0xB7B5AFFC:
            Fn_ReadProperty(&p->mUnk3F4, in, scope);
            break;
        case 0x415B8B18:
            Fn_ReadProperty(&p->mUnk3FC, in, scope);
            break;
        case 0x904CCA86:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0x9D4D43BC:
            Fn_ReadProperty(&p->mUnk3F0, in, scope);
            break;
        case 0x0F9D041F:
            Fn_ReadBool(&p->mUnk401, in, scope);
            break;
        case 0x13044DDB:
            Fn_710053AAFC(&p->mUnk28, in, scope);
            break;
        case 0xD9C10146:
            Fn_ReadProperty(&p->mUnk3F8, in, scope);
            break;
        case 0x61056036:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk3D4 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
