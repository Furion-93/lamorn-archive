// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties37B400(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties37B400P16Properties37B400R12CInputStream");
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

struct PropsAEA5A8 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob16 mUnk1C;  // 0x1C
    Blob16 mUnk2C;  // 0x2C
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
};

void Fn_7100AEA5A8(PropsAEA5A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AEA5A8");

// 0x7100AEA5A8
[[gnu::cold]] void Fn_7100AEA5A8(PropsAEA5A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3250
        u16 size = in.ReadShort();  // count 3250
        switch (id) {  // count 3250
        case 0x3B1B588B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x14D910FA:
            Fn_ReadProperties37B400(&p->mUnk1C, in, scope);
            break;
        case 0x7CE14630:
            Fn_ReadProperties37B400(&p->mUnk2C, in, scope);
            break;
        case 0xCA3B0523:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 125
            break;  // count 125
        case 0xC605987F:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
