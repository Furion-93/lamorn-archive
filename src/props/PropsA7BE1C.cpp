// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_PropsA7BFC0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11PropsA7BFC04LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob124 {
    u8 mData[124];
};

struct PropsA7BE1C {
    u8 mPadUnk00[0x8];
    Blob124 mUnk08;  // 0x08
    Blob124 mUnk84;  // 0x84
    Blob16 mUnk100;  // 0x100
    Blob20 mUnk110;  // 0x110
    Blob20 mUnk124;  // 0x124
    Blob20 mUnk138;  // 0x138
};

void Fn_7100A7BE1C(PropsA7BE1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7BE1C");

// 0x7100A7BE1C
void Fn_7100A7BE1C(PropsA7BE1C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE1134C8B:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk100 = tmp;
            }
            break;
        case 0x62F918D3:
            Fn_PropsA7BFC0_Load(&p->mUnk08, in, scope);
            break;
        case 0xB3B7ADA6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk110 = tmp;
            }
            break;
        case 0xCB94495E:
            Fn_PropsA7BFC0_Load(&p->mUnk84, in, scope);
            break;
        case 0xFA3C1747:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk138 = tmp;
            }
            break;
        case 0x3630FB59:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk124 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
