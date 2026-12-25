// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties2EE450(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties2EE450P16Properties2EE450R12CInputStream");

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
struct Blob264 {
    u8 mData[264];
};

struct Props88B0CC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob32 mUnk10;  // 0x10
    Blob20 mUnk30;  // 0x30
    Blob4 mUnk44;  // 0x44
    Blob264 mUnk48;  // 0x48
    Blob1 mUnk150;  // 0x150
};

void Fn_710088B0CC(Props88B0CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088B0CC");

// 0x710088B0CC
void Fn_710088B0CC(Props88B0CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFE5FD130:
            Fn_710034D318(&p->mUnk48, in, *(void* const*)&scope);
            break;
        case 0x425BADCA:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x90395D58:
            Fn_ReadProperties2EE450(&p->mUnk08, in, scope);
            break;
        case 0x1D911D71:
            Fn_710061A140(&p->mUnk10, in, scope);
            break;
        case 0x9E4085A1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x55218AF6:
            Fn_ReadBool(&p->mUnk150, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
