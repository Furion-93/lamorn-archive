// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100963770(CInputStream& in) __asm__("Fn_7100963770");
void Fn_71009637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob456 {
    u8 mData[456];
};

struct Props963538 {
    u8 mPadUnk00[0x8];
    Blob456 mUnk08;  // 0x08
    Blob20 mUnk1D0;  // 0x1D0
    Blob20 mUnk1E4;  // 0x1E4
    Blob20 mUnk1F8;  // 0x1F8
    u32 mUnk20C;  // 0x20C
    Blob1 mUnk210;  // 0x210
    Blob1 mUnk211;  // 0x211
    Blob1 mUnk212;  // 0x212
    Blob1 mUnk213;  // 0x213
    Blob1 mUnk214;  // 0x214
};

void Fn_7100963538(Props963538* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100963538");

// 0x7100963538
void Fn_7100963538(Props963538* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x29CE4A04:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1E4 = tmp;
            }
            break;
        case 0x96688277:
            Fn_71009637B0(&p->mUnk08, in, scope);
            break;
        case 0x18A4133C:
            Fn_ReadBool(&p->mUnk210, in, scope);
            break;
        case 0x349D98FC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1D0 = tmp;
            }
            break;
        case 0x71067690:
            p->mUnk20C = Fn_7100963770(in);
            break;
        case 0xC74B4C37:
            Fn_ReadBool(&p->mUnk211, in, scope);
            break;
        case 0x886293D9:
            Fn_ReadBool(&p->mUnk214, in, scope);
            break;
        case 0x2251AAD9:
            Fn_ReadBool(&p->mUnk212, in, scope);
            break;
        case 0x294DDB60:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1F8 = tmp;
            }
            break;
        case 0xA84857CC:
            Fn_ReadBool(&p->mUnk213, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
