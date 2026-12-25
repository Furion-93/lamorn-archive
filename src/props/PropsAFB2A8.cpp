// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71005D7AB4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D7AB4");
void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_71008D4900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D4900");
u32 Fn_7100963770(CInputStream& in) __asm__("Fn_7100963770");
void Fn_71009637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob128 {
    u8 mData[128];
};
struct Blob456 {
    u8 mData[456];
};

struct PropsAFB2A8 {
    u8 mPadUnk00[0x8];
    Blob456 mUnk08;  // 0x08
    Blob128 mUnk1D0;  // 0x1D0
    Blob24 mUnk250;  // 0x250
    Blob16 mUnk268;  // 0x268
    Blob20 mUnk278;  // 0x278
    u32 mUnk28C;  // 0x28C
    Blob1 mUnk290;  // 0x290
};

void Fn_7100AFB2A8(PropsAFB2A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFB2A8");

// 0x7100AFB2A8
void Fn_7100AFB2A8(PropsAFB2A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0CA0B3BC:
            Fn_71009637B0(&p->mUnk08, in, scope);
            break;
        case 0xB4B760D0:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk278 = tmp;
            }
            break;
        case 0x6DDF94C4:
            Fn_71008D4900(&p->mUnk268, in, scope);
            break;
        case 0xBA149251:
            Fn_71005D836C(&p->mUnk1D0, in, scope);
            break;
        case 0x9B67A30B:
            Fn_71005D7AB4(&p->mUnk250, in, scope);
            break;
        case 0x93F793C0:
            p->mUnk28C = Fn_7100963770(in);
            break;
        case 0x6DE6BE98:
            Fn_71003628D0(&p->mUnk290, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
