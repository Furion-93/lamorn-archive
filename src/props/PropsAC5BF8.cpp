// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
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

struct PropsAC5BF8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob20 mUnk38;  // 0x38
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob1 mUnk6C;  // 0x6C
    Blob1 mUnk6D;  // 0x6D
};

void Fn_7100AC5BF8(PropsAC5BF8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC5BF8");

// 0x7100AC5BF8
[[gnu::cold]] void Fn_7100AC5BF8(PropsAC5BF8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x1A5A0C3A:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x21B547FB:
            {
                Blob4 tmp;  // count 1000
                Fn_ReadByteFlags(&tmp, in);  // count 1000
                p->mUnk4C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x33483084:
            Fn_ReadProperty(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        case 0x5549D1A8:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0x98CD958C:
            Fn_ReadProperty(&p->mUnk5C, in, scope);  // count 1000
            break;  // count 1000
        case 0x60D7C31A:
            Fn_ReadProperty(&p->mUnk50, in, scope);  // cold
            break;  // cold
        case 0x76098B6E:
            Fn_ReadProperty(&p->mUnk60, in, scope);  // count 1000
            break;  // count 1000
        case 0x38375352:
            Fn_ReadProperty(&p->mUnk64, in, scope);  // count 1000
            break;  // count 1000
        case 0x3EC66722:
            Fn_ReadBool(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0xB1D7C65B:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk38 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xC852B6D1:
            Fn_ReadBool(&p->mUnk6D, in, scope);  // count 1000
            break;  // count 1000
        case 0xC9C845FF:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
