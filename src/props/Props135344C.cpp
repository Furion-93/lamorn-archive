// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void Fn_7100AFA650(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFA650");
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
struct Blob80 {
    u8 mData[80];
};

struct Props135344C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob16 mUnk28;  // 0x28
    Blob80 mUnk38;  // 0x38
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob1 mUnkB4;  // 0xB4
    Blob1 mUnkB5;  // 0xB5
};

void Fn_710135344C(Props135344C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710135344C");

// 0x710135344C
void Fn_710135344C(Props135344C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x87EB6165:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x289B8BBF:
            Fn_71003628D0(&p->mUnkA0, in, scope);
            break;
        case 0xD9741653:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x691B17D3:
            Fn_ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0xA519A624:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x4CF1B687:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0xE9B28CE3:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0x77758902:
            Fn_71003628D0(&p->mUnkA8, in, scope);
            break;
        case 0x851B5159:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x0D2945C3:
            Fn_7100AFA650(&p->mUnk08, in, scope);
            break;
        case 0xAD59391A:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x5A05BF0F:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xA2122726:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x2E4A941D:
            Fn_ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0xD99D4775:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x7410682B:
            Fn_71005B55E0(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
