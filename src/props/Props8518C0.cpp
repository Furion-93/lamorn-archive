// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_7100851AD0(CInputStream& in) __asm__("Fn_7100851AD0");
u32 Fn_7100851B10(CInputStream& in) __asm__("Fn_7100851B10");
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

struct Props8518C0 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob48 mUnk28;  // 0x28
    Blob48 mUnk58;  // 0x58
    u32 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob1 mUnk98;  // 0x98
};

void ReadProps8518C0(Props8518C0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008518C0
void ReadProps8518C0(Props8518C0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6FC7506A:
            Fn_71001E2C20(&p->mUnk28, in, scope);
            break;
        case 0x91EECC7B:
            Fn_71001E2C20(&p->mUnk58, in, scope);
            break;
        case 0x426B3893:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xC6FAC88E:
            p->mUnk88 = Fn_7100851AD0(in);
            break;
        case 0xC3B2381C:
            p->mUnk90 = Fn_7100851B10(in);
            break;
        case 0x8CE101F7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0xED7419F3:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0xF7BC76A3:
            Fn_ReadBool(&p->mUnk98, in, scope);
            break;
        case 0x66C60BFC:
            Fn_71003628D0(&p->mUnk94, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
