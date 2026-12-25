// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71011D13F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D13F4");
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
struct Blob48 {
    u8 mData[48];
};

struct PropsF379D4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob1 mUnk64;  // 0x64
};

void Fn_7100F379D4(PropsF379D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F379D4");

// 0x7100F379D4
void Fn_7100F379D4(PropsF379D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEEE67CD7:
            Fn_71011D13F4(&p->mUnk18, in, scope);
            break;
        case 0x4EC7028F:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x8DCE5669:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x30A47F17:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xCAF8E8C3:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xE7993FF7:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x36062E0F:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x4B27A58D:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x82330004:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xFB6E9DC6:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
