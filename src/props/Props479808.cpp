// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100479A58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100479A58");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum37B990(CInputStream& in) __asm__("_Z14ReadEnum37B990R12CInputStream");
void Fn_ReadProperties479EF4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties479EF4P16Properties479EF4R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties479FCC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties479FCCP16Properties479FCCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties47A0A4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties47A0A4P16Properties47A0A4R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps47A1B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps47A1B0P11Props47A1B0R12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob44 {
    u8 mData[44];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob248 {
    u8 mData[248];
};

struct Props479808 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob16 mUnk10;  // 0x10
    Blob48 mUnk20;  // 0x20
    Blob16 mUnk50;  // 0x50
    Blob248 mUnk60;  // 0x60
    Blob44 mUnk158;  // 0x158
    Blob12 mUnk184;  // 0x184
    Blob4 mUnk190;  // 0x190
    Blob4 mUnk194;  // 0x194
    u32 mUnk198;  // 0x198
    Blob1 mUnk19C;  // 0x19C
};

void Fn_7100479808(Props479808* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100479808");

// 0x7100479808
void Fn_7100479808(Props479808* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFAC3254F:
            Fn_7100479A58(&p->mUnk60, in, scope);
            break;
        case 0xA2DC33CF:
            Fn_ReadProperties479EF4(&p->mUnk184, in, scope);
            break;
        case 0x6B4810C5:
            Fn_ReadProperties47A0A4(&p->mUnk08, in, scope);
            break;
        case 0xBE6878BB:
            Fn_71001E2C20(&p->mUnk20, in, scope);
            break;
        case 0xD9538D41:
            Fn_ReadProps47A1B0(&p->mUnk158, in, scope);
            break;
        case 0xA221FEDB:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x5A6F13D5:
            Fn_ReadProperties479FCC(&p->mUnk190, in, scope);
            break;
        case 0xD3686786:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0xB5CB9B50:
            Fn_ReadBool(&p->mUnk19C, in, scope);
            break;
        case 0x23A8E101:
            p->mUnk198 = Fn_ReadEnum37B990(in);
            break;
        case 0x65632612:
            Fn_ReadProperty(&p->mUnk194, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
