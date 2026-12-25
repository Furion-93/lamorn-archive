// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void Fn_710094500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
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
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob208 {
    u8 mData[208];
};

struct PropsAAD574 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob208 mUnk68;  // 0x68
    Blob20 mUnk138;  // 0x138
    Blob20 mUnk14C;  // 0x14C
    Blob20 mUnk160;  // 0x160
    u8 mPadUnk174[0x4];
    Blob16 mUnk178;  // 0x178
    Blob4 mUnk188;  // 0x188
    Blob4 mUnk18C;  // 0x18C
    Blob4 mUnk190;  // 0x190
    Blob1 mUnk194;  // 0x194
};

void Fn_7100AAD574(PropsAAD574* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAD574");

// 0x7100AAD574
[[gnu::cold]] void Fn_7100AAD574(PropsAAD574* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x45088CF4:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x43F4F96A:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0xF06DFB83:
            Fn_710094500C(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0xE43A5EFC:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk138 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x02C57209:
            Fn_710076EAF0(&p->mUnk178, in, scope);  // count 1000
            break;  // count 1000
        case 0x7FCF374E:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk14C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x7C24F052:
            Fn_ReadProperty(&p->mUnk188, in, scope);  // count 1000
            break;  // count 1000
        case 0xF80F3381:
            Fn_ReadProperty(&p->mUnk18C, in, scope);  // count 1000
            break;  // count 1000
        case 0x4F55FDC6:
            Fn_ReadProperty(&p->mUnk190, in, scope);  // count 1000
            break;  // count 1000
        case 0x9CBA554F:
            Fn_ReadProperty(&p->mUnk194, in, scope);  // count 1000
            break;  // count 1000
        case 0xA0A495CF:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk160 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
