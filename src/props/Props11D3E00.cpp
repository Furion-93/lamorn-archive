// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D4000(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D4000");
u32 Fn_71011D45C0(CInputStream& in) __asm__("Fn_71011D45C0");
void Fn_71011D4F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D4F94");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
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
struct Blob136 {
    u8 mData[136];
};

struct Props11D3E00 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob32 mUnk18;  // 0x18
    Blob136 mUnk38;  // 0x38
    Blob136 mUnkC0;  // 0xC0
    Blob16 mUnk148;  // 0x148
    u32 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob1 mUnk160;  // 0x160
};

void Fn_71011D3E00(Props11D3E00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D3E00");

// 0x71011D3E00
[[gnu::cold]] void Fn_71011D3E00(Props11D3E00* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x88BD4408:
            Fn_71011D4000(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0xA8DC8A4B:
            Fn_71011D4F94(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0x4034C3B6:
            Fn_71011D4F94(&p->mUnkC0, in, scope);  // count 1000
            break;  // count 1000
        case 0x706C95DD:
            p->mUnk158 = Fn_71011D45C0(in);  // count 1000
            break;  // count 1000
        case 0x33E76A54:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xA86D9793:
            Fn_ReadSharedRef(&p->mUnk148, in, scope);  // count 1000
            break;  // count 1000
        case 0x0098DF4B:
            Fn_ReadProperty(&p->mUnk15C, in, scope);  // count 1000
            break;  // count 1000
        case 0xD8797BEC:
            Fn_ReadBool(&p->mUnk160, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
