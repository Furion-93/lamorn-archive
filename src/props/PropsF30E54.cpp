// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_7101032960(CInputStream& in) __asm__("Fn_7101032960");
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
struct Blob48 {
    u8 mData[48];
};

struct PropsF30E54 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob48 mUnk48;  // 0x48
    Blob16 mUnk78;  // 0x78
    Blob16 mUnk88;  // 0x88
    Blob16 mUnk98;  // 0x98
    u32 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob1 mUnkB8;  // 0xB8
};

void Fn_7100F30E54(PropsF30E54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F30E54");

// 0x7100F30E54
void Fn_7100F30E54(PropsF30E54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0262A12B:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0xB42D5D28:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x38FB9225:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x93D4C9E8:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0xD311DAC7:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x00FDA2C0:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x9C418E08:
            p->mUnkA8 = Fn_7101032960(in);
            break;
        case 0xAFCA4373:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x13DC3210:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk98 = tmp;
            }
            break;
        case 0x1CE1F6A5:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0x8B408DEB:
            Fn_71001E2C20(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
