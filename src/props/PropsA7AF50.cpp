// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_7100A7B1F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7B1F0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProps8CE4CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8CE4CCP11Props8CE4CCR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};
struct Blob168 {
    u8 mData[168];
};

struct PropsA7AF50 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob128 mUnk28;  // 0x28
    Blob128 mUnkA8;  // 0xA8
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob20 mUnk130;  // 0x130
    Blob20 mUnk144;  // 0x144
    Blob168 mUnk158;  // 0x158
    Blob48 mUnk200;  // 0x200
    Blob48 mUnk230;  // 0x230
    Blob48 mUnk260;  // 0x260
    Blob1 mUnk290;  // 0x290
};

void Fn_7100A7AF50(PropsA7AF50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7AF50");

// 0x7100A7AF50
[[gnu::cold]] void Fn_7100A7AF50(PropsA7AF50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x9B25DA56:
            Fn_7100A7B1F0(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xB7216DAB:
            Fn_71005BA474(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        case 0xB3FE8D97:
            Fn_71005BA474(&p->mUnkA8, in, scope);  // count 1000
            break;  // count 1000
        case 0x5FD4384D:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk130 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x4CDD9E2E:
            Fn_ReadProperties34A6E4(&p->mUnk128, in, scope);  // count 1000
            break;  // count 1000
        case 0xFE1A6BB9:
            Fn_ReadProperties34A6E4(&p->mUnk12C, in, scope);  // count 1000
            break;  // count 1000
        case 0x7B3379D3:
            Fn_ReadProps8CE4CC(&p->mUnk158, in, scope);  // count 1000
            break;  // count 1000
        case 0x0BBEA0F3:
            Fn_71001E2C20(&p->mUnk200, in, scope);  // count 1000
            break;  // count 1000
        case 0x396EAD71:
            Fn_71001E2C20(&p->mUnk230, in, scope);  // count 1000
            break;  // count 1000
        case 0xF43672E7:
            Fn_71001E2C20(&p->mUnk260, in, scope);  // count 1000
            break;  // count 1000
        case 0xF8CC922A:
            Fn_71004C7AD8(&p->mUnk290, in, scope);  // count 1000
            break;  // count 1000
        case 0x894ECDB9:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk144 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
