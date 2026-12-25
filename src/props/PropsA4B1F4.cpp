// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA4B4E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA4B4E4P11PropsA4B4E4R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA4B5C8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA4B5C8P11PropsA4B5C8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA4B1F4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob16 mUnk44;  // 0x44
    Blob20 mUnk54;  // 0x54
    Blob20 mUnk68;  // 0x68
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob1 mUnk98;  // 0x98
};

void Fn_7100A4B1F4(PropsA4B1F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4B1F4");

// 0x7100A4B1F4
void Fn_7100A4B1F4(PropsA4B1F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x24AEFCDD:
            Fn_ReadPropsA4B4E4(&p->mUnk54, in, scope);
            break;
        case 0xD90CC6D3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0xEC286DE5:
            Fn_ReadPropsA4B5C8(&p->mUnk44, in, scope);
            break;
        case 0x96E151F9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xE9BE939A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x4A286BEF:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0xCEE4B93F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x9D607CAC:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x763E86EF:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0x0C14D813:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0xA96C3C19:
            Fn_71003628D0(&p->mUnk90, in, scope);
            break;
        case 0x534ABBD3:
            Fn_ReadBool(&p->mUnk98, in, scope);
            break;
        case 0xC31FD096:
            Fn_71003628D0(&p->mUnk8C, in, scope);
            break;
        case 0x7963706F:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
