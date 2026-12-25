// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props11D1F1C {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob4 mUnk50;  // 0x50
    Blob1 mUnk54;  // 0x54
    Blob1 mUnk55;  // 0x55
};

void ReadProps11D1F1C(Props11D1F1C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D1F1C
void ReadProps11D1F1C(Props11D1F1C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9444D5DF:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xCFBF711C:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xAEAA6A53:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x4BCC4234:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0x8E89F784:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xC436ACEA:
            Fn_ReadBool(&p->mUnk55, in, scope);
            break;
        case 0xA4D8F331:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x3975EA51:
            Fn_ReadBool(&p->mUnk54, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
