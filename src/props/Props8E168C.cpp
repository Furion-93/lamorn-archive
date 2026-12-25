// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void Fn_71008246AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008246AC");
u32 Fn_71008E1970(CInputStream& in) __asm__("Fn_71008E1970");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob80 {
    u8 mData[80];
};
struct Blob496 {
    u8 mData[496];
};

struct Props8E168C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob496 mUnk20;  // 0x20
    Blob80 mUnk210;  // 0x210
    Blob4 mUnk260;  // 0x260
    u32 mUnk264;  // 0x264
    Blob1 mUnk268;  // 0x268
    Blob1 mUnk269;  // 0x269
    Blob1 mUnk26A;  // 0x26A
    Blob1 mUnk26B;  // 0x26B
};

void ReadProps8E168C(Props8E168C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008E168C
void ReadProps8E168C(Props8E168C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3267B67A:
            Fn_71005B55E0(&p->mUnk210, in, scope);
            break;
        case 0x90EF6847:
            Fn_71008246AC(&p->mUnk20, in, scope);
            break;
        case 0x591FDB35:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xAFB629DC:
            Fn_71003628D0(&p->mUnk260, in, scope);
            break;
        case 0x330E572C:
            p->mUnk264 = Fn_71008E1970(in);
            break;
        case 0xD06BAA7A:
            Fn_ReadBool(&p->mUnk269, in, scope);
            break;
        case 0xBFB5E81B:
            Fn_ReadBool(&p->mUnk26A, in, scope);
            break;
        case 0x649C7923:
            Fn_ReadBool(&p->mUnk268, in, scope);
            break;
        case 0x01ABF986:
            Fn_ReadBool(&p->mUnk26B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
