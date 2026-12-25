// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007A9510(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A9510");
void Fn_7100851180(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100851180");
void Fn_710087A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsB3C900 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob16 mUnk28;  // 0x28
    Blob32 mUnk38;  // 0x38
    Blob32 mUnk58;  // 0x58
    Blob20 mUnk78;  // 0x78
    Blob8 mUnk8C;  // 0x8C
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob1 mUnkB8;  // 0xB8
};

void Fn_7100B3C900(PropsB3C900* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B3C900");

// 0x7100B3C900
void Fn_7100B3C900(PropsB3C900* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x78662EDA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0xB5CA9210:
            Fn_710087A570(&p->mUnk28, in, scope);
            break;
        case 0xEFDCA16E:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x9713D375:
            Fn_71007A9510(&p->mUnk38, in, scope);
            break;
        case 0x3B78BB5F:
            Fn_ReadProperties450F94(&p->mUnk8C, in, scope);
            break;
        case 0xB215735B:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x310E44C4:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xFD2F69C1:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x3A0D2995:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0xA8790474:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xC1301FA1:
            Fn_7100851180(&p->mUnk58, in, scope);
            break;
        case 0xDD9F1C2A:
            Fn_710087A3A0(&p->mUnk08, in, scope);
            break;
        case 0xE07C2109:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x82F72149:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x9859002B:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x2A34083A:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
