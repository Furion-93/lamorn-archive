// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_7100A69BF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A69BF0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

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
struct Blob128 {
    u8 mData[128];
};

struct PropsA699BC {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob20 mUnk28;  // 0x28
    Blob20 mUnk3C;  // 0x3C
    Blob128 mUnk50;  // 0x50
    Blob20 mUnkD0;  // 0xD0
    Blob20 mUnkE4;  // 0xE4
    Blob4 mUnkF8;  // 0xF8
    Blob1 mUnkFC;  // 0xFC
};

void Fn_7100A699BC(PropsA699BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A699BC");

// 0x7100A699BC
[[gnu::cold]] void Fn_7100A699BC(PropsA699BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD7CB2C6E:
            Fn_7100A69BF0(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xA6914B3F:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk28 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x00910517:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk3C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x1A094B14:
            Fn_71005BA474(&p->mUnk50, in, scope);  // count 1000
            break;  // count 1000
        case 0x6FC8AEF6:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnkD0 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xC97B3E3B:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnkE4 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x23F26E7A:
            Fn_ReadProperty(&p->mUnkF8, in, scope);  // count 1000
            break;  // count 1000
        case 0x9FCE4505:
            Fn_ReadProperty(&p->mUnkFC, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
