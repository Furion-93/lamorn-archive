// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps9CFDF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps9CFDF0P11Props9CFDF0R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob40 {
    u8 mData[40];
};

struct Props9CFA0C {
    Blob40 mUnk00;  // 0x00
    Blob40 mUnk28;  // 0x28
    Blob40 mUnk50;  // 0x50
    Blob40 mUnk78;  // 0x78
    Blob40 mUnkA0;  // 0xA0
    Blob16 mUnkC8;  // 0xC8
    Blob16 mUnkD8;  // 0xD8
    Blob16 mUnkE8;  // 0xE8
    Blob16 mUnkF8;  // 0xF8
    Blob16 mUnk108;  // 0x108
    Blob16 mUnk118;  // 0x118
    Blob16 mUnk128;  // 0x128
    Blob16 mUnk138;  // 0x138
    Blob16 mUnk148;  // 0x148
    Blob16 mUnk158;  // 0x158
    Blob1 mUnk168;  // 0x168
};

void ReadProps9CFA0C(Props9CFA0C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CFA0C
[[gnu::cold]] void ReadProps9CFA0C(Props9CFA0C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8EAE803F:
            Fn_ReadProps9CFDF0(&p->mUnk78, in, scope);
            break;
        case 0xF6A3BFA0:
            Fn_ReadProps9CFDF0(&p->mUnk28, in, scope);
            break;
        case 0xD645C95D:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk148 = tmp;
            }
            break;
        case 0x1E1EFF5A:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk138 = tmp;
            }
            break;
        case 0x0B680E6A:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk108 = tmp;
            }
            break;
        case 0x9DC1401F:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkE8 = tmp;
            }
            break;
        case 0xE24DF8D2:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkC8 = tmp;
            }
            break;
        case 0x32DFDAE5:
            Fn_ReadProps9CFDF0(&p->mUnkA0, in, scope);
            break;
        case 0xF14CD78D:
            Fn_ReadProps9CFDF0(&p->mUnk00, in, scope);
            break;
        case 0x158B064D:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk158 = tmp;
            }
            break;
        case 0x071E166F:
            Fn_ReadProps9CFDF0(&p->mUnk50, in, scope);
            break;
        case 0x89255D85:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk118 = tmp;
            }
            break;
        case 0xA00E9FC2:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk128 = tmp;
            }
            break;
        case 0x953EEB90:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkD8 = tmp;
            }
            break;
        case 0xDE6C92EE:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkF8 = tmp;
            }
            break;
        case 0x58E4C09F:
            Fn_ReadBool(&p->mUnk168, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
