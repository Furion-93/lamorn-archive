// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71011D0C70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D0C70");
void Fn_71011D0E64(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D0E64");
void Fn_71011D100C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D100C");
void Fn_71011D11F8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D11F8");
void Fn_71011D6C54(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6C54");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob64 {
    u8 mData[64];
};

struct PropsF2B588 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob16 mUnk98;  // 0x98
    Blob56 mUnkA8;  // 0xA8
    Blob16 mUnkE0;  // 0xE0
    Blob16 mUnkF0;  // 0xF0
    Blob64 mUnk100;  // 0x100
    Blob32 mUnk140;  // 0x140
    Blob4 mUnk160;  // 0x160
    Blob4 mUnk164;  // 0x164
    Blob4 mUnk168;  // 0x168
    Blob4 mUnk16C;  // 0x16C
    Blob4 mUnk170;  // 0x170
    Blob4 mUnk174;  // 0x174
    Blob4 mUnk178;  // 0x178
    Blob4 mUnk17C;  // 0x17C
    Blob4 mUnk180;  // 0x180
    Blob4 mUnk184;  // 0x184
    Blob1 mUnk188;  // 0x188
    Blob1 mUnk189;  // 0x189
};

void Fn_7100F2B588(PropsF2B588* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F2B588");

// 0x7100F2B588
void Fn_7100F2B588(PropsF2B588* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4A1D647E:
            Fn_ReadProperty(&p->mUnk170, in, scope);
            break;
        case 0xB480483C:
            Fn_71011D100C(&p->mUnk100, in, scope);
            break;
        case 0x401EA5A8:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0x02780014:
            Fn_71011D11F8(&p->mUnkF0, in, scope);
            break;
        case 0x6FF5ACF5:
            Fn_71011D11F8(&p->mUnkE0, in, scope);
            break;
        case 0x8EA116B7:
            Fn_ReadBool(&p->mUnk189, in, scope);
            break;
        case 0x34E2E6FB:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0xD24498C1:
            Fn_71011D0E64(&p->mUnkA8, in, scope);
            break;
        case 0x471EF380:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x48994DCD:
            Fn_ReadProperty(&p->mUnk17C, in, scope);
            break;
        case 0x9D67AA9C:
            Fn_ReadProperty(&p->mUnk168, in, scope);
            break;
        case 0xAF45DA2A:
            Fn_ReadProperty(&p->mUnk16C, in, scope);
            break;
        case 0x3AE537D8:
            Fn_ReadProperty(&p->mUnk178, in, scope);
            break;
        case 0x3F8A6315:
            Fn_ReadProperty(&p->mUnk174, in, scope);
            break;
        case 0xE5624446:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0xEE2F76E5:
            Fn_71011D6C54(&p->mUnk98, in, scope);
            break;
        case 0x5D08C216:
            Fn_ReadProperty(&p->mUnk180, in, scope);
            break;
        case 0x5E2B64F0:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0x823F0965:
            Fn_71011D0C70(&p->mUnk140, in, scope);
            break;
        case 0x22CA09EA:
            Fn_ReadBool(&p->mUnk188, in, scope);
            break;
        case 0xC76FB868:
            Fn_ReadProperty(&p->mUnk184, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
