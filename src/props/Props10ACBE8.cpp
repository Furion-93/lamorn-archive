// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA281CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA281CCP11PropsA281CCR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10ACBE8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob8 mUnk98;  // 0x98
    Blob48 mUnkA0;  // 0xA0
    Blob4 mUnkD0;  // 0xD0
    Blob1 mUnkD4;  // 0xD4
    Blob1 mUnkD5;  // 0xD5
};

void Fn_71010ACBE8(Props10ACBE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010ACBE8");

// 0x71010ACBE8
[[gnu::cold]] void Fn_71010ACBE8(Props10ACBE8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD79355FF:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC22A7AD9:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0xDDC6288C:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0x6F2D7DF1:
            Fn_ReadPropsA281CC(&p->mUnk98, in, scope);  // count 1000
            break;  // count 1000
        case 0x22C89235:
            Fn_71004C7AD8(&p->mUnkA0, in, scope);  // count 1000
            break;  // count 1000
        case 0x685EF9A7:
            Fn_ReadProperty(&p->mUnkD0, in, scope);  // count 1000
            break;  // count 1000
        case 0xAA7B3AF0:
            Fn_ReadBool(&p->mUnkD4, in, scope);  // count 1000
            break;  // count 1000
        case 0x3EE50EA6:
            Fn_ReadBool(&p->mUnkD5, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
