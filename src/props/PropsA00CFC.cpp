// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
u32 Fn_7100A00FA0(CInputStream& in) __asm__("Fn_7100A00FA0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties2EE450(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties2EE450P16Properties2EE450R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA00CFC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob20 mUnk10;  // 0x10
    u8 mPadUnk24[0x4];
    Blob32 mUnk28;  // 0x28
    Blob4 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    Blob1 mUnk50;  // 0x50
    Blob1 mUnk51;  // 0x51
    Blob1 mUnk52;  // 0x52
};

void ReadPropsA00CFC(PropsA00CFC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A00CFC
void ReadPropsA00CFC(PropsA00CFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xDF72AC7A:
            Fn_ReadProperties2EE450(&p->mUnk08, in, scope);
            break;
        case 0x01E31C3A:
            Fn_ReadBool(&p->mUnk52, in, scope);
            break;
        case 0xDAE763C3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x2A1ED047:
            p->mUnk4C = Fn_7100A00FA0(in);
            break;
        case 0x15E19076:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        case 0x8D27D0A3:
            Fn_710061A140(&p->mUnk28, in, scope);
            break;
        case 0xBAED31C5:
            Fn_ReadBool(&p->mUnk51, in, scope);
            break;
        case 0x6F94BA1A:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
