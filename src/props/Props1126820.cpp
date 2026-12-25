// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps11D5D08(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z16ReadProps11D5D08P12Props11D5D08R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props1126820 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob20 mUnk0C;  // 0x0C
    Blob20 mUnk20;  // 0x20
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
};

void Fn_7101126820(Props1126820* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101126820");

// 0x7101126820
[[gnu::cold]] void Fn_7101126820(Props1126820* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x257868A2:
            Fn_ReadProps11D5D08(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x20D23068:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x1036606C:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xBBF6A685:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x363089D2:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x2761103D:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk0C = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x49607572:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        case 0x7BE6370C:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk20 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x435E059B:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xB0CA480F:
            Fn_ReadBool(&p->mUnk4C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
