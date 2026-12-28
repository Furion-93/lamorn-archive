// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void Fn_71008246AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008246AC");
u32 Fn_71008E1970(CInputStream& in) __asm__("Fn_71008E1970");

struct Props8E168C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x1F0];     // 0x20
    u8 mUnk210[0x50];     // 0x210
    u32 mUnk260;          // 0x260
    u32 mUnk264;          // 0x264
    bool mUnk268;         // 0x268
    bool mUnk269;         // 0x269
    bool mUnk26A;         // 0x26A
    bool mUnk26B;         // 0x26B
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
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xAFB629DC:
            ReadLongValue(&p->mUnk260, in, scope);
            break;
        case 0x330E572C:
            p->mUnk264 = Fn_71008E1970(in);
            break;
        case 0xD06BAA7A:
            ReadBool(&p->mUnk269, in, scope);
            break;
        case 0xBFB5E81B:
            ReadBool(&p->mUnk26A, in, scope);
            break;
        case 0x649C7923:
            ReadBool(&p->mUnk268, in, scope);
            break;
        case 0x01ABF986:
            ReadBool(&p->mUnk26B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
