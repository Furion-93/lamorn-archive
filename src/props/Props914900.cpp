// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Props914900 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mList20[0x20];     // 0x20
    f32 mUnk40;           // 0x40
    f32 mUnk44;           // 0x44
    f32 mUnk48;           // 0x48
    f32 mUnk4C;           // 0x4C
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    bool mUnk58;          // 0x58
    bool mUnk59;          // 0x59
};

void ReadProps914900(Props914900* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100914900");

// 0x7100914900
void ReadProps914900(Props914900* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x90A4928D:
            ReadSharedList61A140(&p->mList20, in, scope);
            break;
        case 0x2ABB8FF9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x85C44676:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x06D6F559:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x5997BB94:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x0FCF9D65:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x8D62DE4B:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xDCAF4C16:
            ReadBool(&p->mUnk59, in, scope);
            break;
        case 0x2AA96E06:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xC209908C:
            ReadBool(&p->mUnk58, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
