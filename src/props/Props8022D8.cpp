// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71008025A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008025A0");
void Fn_7100802620(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100802620");
u32 Fn_71008027A0(CInputStream& in) __asm__("Fn_71008027A0");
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
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob264 {
    u8 mData[264];
};

struct Props8022D8 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob264 mUnk110;  // 0x110
    Blob20 mUnk218;  // 0x218
    Blob12 mUnk22C;  // 0x22C
    Blob32 mUnk238;  // 0x238
    Blob32 mUnk258;  // 0x258
    u32 mUnk278;  // 0x278
    Blob4 mUnk27C;  // 0x27C
    Blob1 mUnk280;  // 0x280
};

void Fn_71008022D8(Props8022D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008022D8");

// 0x71008022D8
void Fn_71008022D8(Props8022D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x383CE948:
            Fn_ReadProperty(&p->mUnk27C, in, scope);
            break;
        case 0xF117F016:
            Fn_ReadBool(&p->mUnk280, in, scope);
            break;
        case 0x133C4725:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        case 0xF3EC0D60:
            Fn_71008025A0(&p->mUnk258, in, scope);
            break;
        case 0xE031659A:
            Fn_ReadProperties450F94(&p->mUnk22C, in, scope);
            break;
        case 0x7FC829DA:
            Fn_710034D318(&p->mUnk110, in, *(void* const*)&scope);
            break;
        case 0x36B5003E:
            Fn_7100802620(&p->mUnk238, in, scope);
            break;
        case 0xF664612F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk218 = tmp;
            }
            break;
        case 0x95C5A408:
            p->mUnk278 = Fn_71008027A0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
