// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_71009DF020(CInputStream& in) __asm__("Fn_71009DF020");
u32 Fn_71009DF060(CInputStream& in) __asm__("Fn_71009DF060");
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

struct Props9DEDB0 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    u32 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob1 mUnk84;  // 0x84
    Blob1 mUnk85;  // 0x85
    Blob1 mUnk86;  // 0x86
};

void Fn_71009DEDB0(Props9DEDB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DEDB0");

// 0x71009DEDB0
void Fn_71009DEDB0(Props9DEDB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3673499D:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0xE56F2C3D:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x5BC96C52:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x0062D0FC:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x1F3D8699:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0xBD155591:
            Fn_ReadBool(&p->mUnk86, in, scope);
            break;
        case 0x79173D70:
            Fn_71003628D0(&p->mUnk64, in, scope);
            break;
        case 0x255F640D:
            p->mUnk74 = Fn_71009DF020(in);
            break;
        case 0x0DB11F14:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x3A9D5666:
            Fn_ReadBool(&p->mUnk84, in, scope);
            break;
        case 0x4C907876:
            Fn_ReadBool(&p->mUnk85, in, scope);
            break;
        case 0x7B491BE5:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x9BCD283D:
            p->mUnk60 = Fn_71009DF060(in);
            break;
        case 0x6A151012:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
