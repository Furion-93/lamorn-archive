// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_710082CF00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CF00");
void Fn_710082D244(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082D244");

struct Blob16 {
    u8 mData[16];
};
struct Blob80 {
    u8 mData[80];
};
struct Blob168 {
    u8 mData[168];
};

struct Props82CC7C {
    Blob168 mUnk00;  // 0x00
    Blob168 mUnkA8;  // 0xA8
    Blob80 mUnk150;  // 0x150
    Blob16 mUnk1A0;  // 0x1A0
    Blob16 mUnk1B0;  // 0x1B0
    Blob16 mUnk1C0;  // 0x1C0
    Blob16 mUnk1D0;  // 0x1D0
    Blob16 mUnk1E0;  // 0x1E0
};

void Fn_710082CC7C(Props82CC7C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CC7C");

// 0x710082CC7C
void Fn_710082CC7C(Props82CC7C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBA91DE94:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk1E0 = tmp;
            }
            break;
        case 0x3FD9CE79:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk1B0 = tmp;
            }
            break;
        case 0xE3645A94:
            Fn_710082CF00(&p->mUnk00, in, scope);
            break;
        case 0x7C796801:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk1C0 = tmp;
            }
            break;
        case 0xAB0329F9:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk1D0 = tmp;
            }
            break;
        case 0x23DF968A:
            Fn_710082D244(&p->mUnk150, in, scope);
            break;
        case 0xCBCD8CF0:
            Fn_710082CF00(&p->mUnkA8, in, scope);
            break;
        case 0x5AA02D5D:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk1A0 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
