// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100FF2010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF2010");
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

struct PropsFF1DA0 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
    Blob1 mUnk5D;  // 0x5D
    Blob1 mUnk5E;  // 0x5E
    Blob1 mUnk5F;  // 0x5F
};

void Fn_7100FF1DA0(PropsFF1DA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF1DA0");

// 0x7100FF1DA0
void Fn_7100FF1DA0(PropsFF1DA0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x97D23F5B:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0x4F0BA3A2:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0xC6F4AAB9:
            Fn_ReadBool(&p->mUnk5E, in, scope);
            break;
        case 0x7CD39C83:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x827CE230:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0x8DB297AA:
            Fn_71003628D0(&p->mUnk58, in, scope);
            break;
        case 0xCA352B71:
            Fn_71003628D0(&p->mUnk50, in, scope);
            break;
        case 0xDCED52CE:
            Fn_ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0xC4C71E54:
            Fn_ReadBool(&p->mUnk5F, in, scope);
            break;
        case 0xC4E1F186:
            Fn_7100FF2010(&p->mUnk08, in, scope);
            break;
        case 0x663E7366:
            Fn_71003628D0(&p->mUnk54, in, scope);
            break;
        case 0x6A69E96A:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
