// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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
struct Blob48 {
    u8 mData[48];
};

struct Props86F684 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob48 mUnk28;  // 0x28
    Blob48 mUnk58;  // 0x58
    Blob4 mUnk88;  // 0x88
    Blob1 mUnk8C;  // 0x8C
};

void Fn_710086F684(Props86F684* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710086F684");

// 0x710086F684
[[gnu::cold]] void Fn_710086F684(Props86F684* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2500
        u16 size = in.ReadShort();  // count 2500
        switch (id) {  // count 2500
        case 0x0350102C:
            Fn_71001E2C20(&p->mUnk28, in, scope);  // cold
            break;  // cold
        case 0x43F77F0A:
            Fn_71001E2C20(&p->mUnk58, in, scope);  // cold
            break;  // cold
        case 0x1993DF0A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x7AFC9F8F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x2ACFC87C:
            Fn_ReadProperty(&p->mUnk88, in, scope);  // count 500
            break;  // count 500
        case 0x767128C8:
            Fn_ReadBool(&p->mUnk8C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
