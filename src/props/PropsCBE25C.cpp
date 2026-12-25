// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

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

struct PropsCBE25C {
    Blob20 mUnk00;  // 0x00
    Blob16 mUnk14;  // 0x14
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob1 mUnk3C;  // 0x3C
    Blob1 mUnk3D;  // 0x3D
    Blob1 mUnk3E;  // 0x3E
    Blob1 mUnk3F;  // 0x3F
};

void Fn_7100CBE25C(PropsCBE25C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CBE25C");

// 0x7100CBE25C
void Fn_7100CBE25C(PropsCBE25C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1A1FD46:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x4D1CC293:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x114BECEE:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x3531D633:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x61C2CEB7:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0xADB139D5:
            Fn_ReadBool(&p->mUnk3F, in, scope);
            break;
        case 0xF4B5AFE2:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0x84283057:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        case 0xBA4D7DEC:
            Fn_ReadBool(&p->mUnk3D, in, scope);
            break;
        case 0x8E2B08A5:
            Fn_ReadBool(&p->mUnk3E, in, scope);
            break;
        case 0xEB4E7F74:
            Fn_ReadBool(&p->mUnk3C, in, scope);
            break;
        case 0x08105260:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
