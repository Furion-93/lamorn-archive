// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props8CFFF0 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob4 mUnk60;  // 0x60
    Blob1 mUnk64;  // 0x64
    Blob1 mUnk65;  // 0x65
    Blob1 mUnk66;  // 0x66
};

void ReadProps8CFFF0(Props8CFFF0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008CFFF0
void ReadProps8CFFF0(Props8CFFF0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x08377FEF:
            Fn_ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x4DD28AB4:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x0F2734AA:
            Fn_71004C7AD8(&p->mUnk00, in, scope);
            break;
        case 0xCEEE73BE:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xF28D93BA:
            Fn_ReadBool(&p->mUnk66, in, scope);
            break;
        case 0x3F540741:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
