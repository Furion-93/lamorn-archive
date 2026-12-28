// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps9CFDF0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps9CFDF0P11Props9CFDF0R12CInputStreamRK14LooseDataScope");

struct Props9CFA0C {
    u8 mUnk00[0x28];     // 0x00
    u8 mUnk28[0x28];     // 0x28
    u8 mUnk50[0x28];     // 0x50
    u8 mUnk78[0x28];     // 0x78
    u8 mUnkA0[0x28];     // 0xA0
    StreamGuid mUnkC8;   // 0xC8
    StreamGuid mUnkD8;   // 0xD8
    StreamGuid mUnkE8;   // 0xE8
    StreamGuid mUnkF8;   // 0xF8
    StreamGuid mUnk108;  // 0x108
    StreamGuid mUnk118;  // 0x118
    StreamGuid mUnk128;  // 0x128
    StreamGuid mUnk138;  // 0x138
    StreamGuid mUnk148;  // 0x148
    StreamGuid mUnk158;  // 0x158
    bool mUnk168;        // 0x168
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
            ReadProps9CFDF0(&p->mUnk78, in, scope);
            break;
        case 0xF6A3BFA0:
            ReadProps9CFDF0(&p->mUnk28, in, scope);
            break;
        case 0xD645C95D:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk148 = tmp;
            }
            break;
        case 0x1E1EFF5A:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk138 = tmp;
            }
            break;
        case 0x0B680E6A:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk108 = tmp;
            }
            break;
        case 0x9DC1401F:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkE8 = tmp;
            }
            break;
        case 0xE24DF8D2:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkC8 = tmp;
            }
            break;
        case 0x32DFDAE5:
            ReadProps9CFDF0(&p->mUnkA0, in, scope);
            break;
        case 0xF14CD78D:
            ReadProps9CFDF0(&p->mUnk00, in, scope);
            break;
        case 0x158B064D:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk158 = tmp;
            }
            break;
        case 0x071E166F:
            ReadProps9CFDF0(&p->mUnk50, in, scope);
            break;
        case 0x89255D85:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk118 = tmp;
            }
            break;
        case 0xA00E9FC2:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk128 = tmp;
            }
            break;
        case 0x953EEB90:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkD8 = tmp;
            }
            break;
        case 0xDE6C92EE:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkF8 = tmp;
            }
            break;
        case 0x58E4C09F:
            ReadBool(&p->mUnk168, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
