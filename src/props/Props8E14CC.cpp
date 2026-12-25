// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004B0D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0D4C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob232 {
    u8 mData[232];
};

struct Props8E14CC {
    Blob16 mUnk00;  // 0x00
    Blob48 mUnk10;  // 0x10
    Blob232 mUnk40;  // 0x40
    Blob1 mUnk128;  // 0x128
    Blob1 mUnk129;  // 0x129
    Blob1 mUnk12A;  // 0x12A
};

void ReadProps8E14CC(Props8E14CC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008E14CC
void ReadProps8E14CC(Props8E14CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9FC29142:
            Fn_ReadSharedById(&p->mUnk00, in, scope);
            break;
        case 0x6172A70D:
            Fn_71004B0D4C(&p->mUnk40, in, scope);
            break;
        case 0x1F28EDB2:
            Fn_ReadBool(&p->mUnk128, in, scope);
            break;
        case 0x5CDB8BB9:
            Fn_71001E2C20(&p->mUnk10, in, scope);
            break;
        case 0x048EFC42:
            Fn_ReadBool(&p->mUnk129, in, scope);
            break;
        case 0x7D61A77D:
            Fn_ReadBool(&p->mUnk12A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
