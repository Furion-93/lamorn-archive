// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100FCB0D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCB0D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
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

struct PropsFCAE58 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob20 mUnkC8;  // 0xC8
    Blob20 mUnkDC;  // 0xDC
    Blob20 mUnkF0;  // 0xF0
    Blob20 mUnk104;  // 0x104
    Blob32 mUnk118;  // 0x118
    Blob1 mUnk138;  // 0x138
};

void Fn_7100FCAE58(PropsFCAE58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCAE58");

// 0x7100FCAE58
[[gnu::cold]] void Fn_7100FCAE58(PropsFCAE58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB2CBA78F:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xBE08E3EB:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnkC8 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE1F757C1:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0xEA9BE7A6:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0xFA785A4F:
            Fn_71001E2C20(&p->mUnk98, in, scope);  // count 1000
            break;  // count 1000
        case 0x8E619BBF:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnkDC = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x9E3DE5B4:
            Fn_7100FCB0D0(&p->mUnk118, in, scope);  // count 1000
            break;  // count 1000
        case 0xAAA867AE:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnkF0 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xF2ACD634:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk104 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x22156BCB:
            Fn_ReadBool(&p->mUnk138, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
