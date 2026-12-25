// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob48 {
    u8 mData[48];
};

struct PropsA6F880 {
    Blob48 mUnk00;  // 0x00
    Blob32 mUnk30;  // 0x30
    Blob20 mUnk50;  // 0x50
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob1 mUnk6C;  // 0x6C
};

void Fn_7100A6F880(PropsA6F880* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6F880");

// 0x7100A6F880
[[gnu::cold]] void Fn_7100A6F880(PropsA6F880* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1B3EAC1A:
            Fn_71006F2860(&p->mUnk30, in, scope);  // count 5997
            break;  // count 5997
        case 0xE84F4477:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 5998
            break;  // count 5998
        case 0x6ADEEF09:
            {
                Blob20 tmp;  // count 5999
                Fn_ReadIdGuid16D604(&tmp, in);  // count 5999
                p->mUnk50 = tmp;  // count 5999
            }
            break;  // count 5999
        case 0x2DDA7A2C:
            Fn_71003628D0(&p->mUnk68, in, scope);  // count 2001
            break;  // count 2001
        case 0x8DFFE888:
            Fn_ReadBool(&p->mUnk6C, in, scope);
            break;
        case 0x6AFDFFE1:
            Fn_ReadProperty(&p->mUnk64, in, scope);  // count 5997
            break;  // count 5997
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
