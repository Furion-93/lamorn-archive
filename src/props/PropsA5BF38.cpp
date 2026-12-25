// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA5BF38 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob48 mUnk20;  // 0x20
    Blob20 mUnk50;  // 0x50
    u8 mPadUnk64[0x4];
    Blob48 mUnk68;  // 0x68
    Blob20 mUnk98;  // 0x98
    u8 mPadUnkAC[0x4];
    Blob1 mUnkB0;  // 0xB0
};

void Fn_7100A5BF38(PropsA5BF38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5BF38");

// 0x7100A5BF38
[[gnu::cold]] void Fn_7100A5BF38(PropsA5BF38* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x0A798855:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x3614F7A9:
            Fn_71001E2C20(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x85A5CDFA:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk50 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xFCF8F6E7:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0x0981D9CF:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk98 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x2D039BBB:
            Fn_71001E2C20(&p->mUnkB0, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
