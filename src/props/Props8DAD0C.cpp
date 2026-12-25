// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props8DAD0C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
};

void Fn_71008DAD0C(Props8DAD0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008DAD0C");

// 0x71008DAD0C
void Fn_71008DAD0C(Props8DAD0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8DEBC3D9:
            {
                Blob20 tmp;  // count 333
                Fn_ReadIdGuid16D604(&tmp, in);  // count 333
                p->mUnk08 = tmp;  // count 333
            }
            break;  // count 333
        case 0xB45EF34D:
            Fn_ReadBool(&p->mUnk1D, in, scope);  // count 111
            break;  // count 111
        case 0x89CDD680:
            Fn_ReadBool(&p->mUnk1C, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
