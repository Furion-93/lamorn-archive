// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D5D08(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z16ReadProps11D5D08P12Props11D5D08R12CInputStreamRK14LooseDataScope");

struct Props1126820 {
    u8 _00[0x8];
    u8 mProps08[0x4];     // 0x08
    IdAndGuid mIdGuid0C;  // 0x0C
    IdAndGuid mIdGuid20;  // 0x20
    f32 mUnk34;           // 0x34
    f32 mUnk38;           // 0x38
    f32 mUnk3C;           // 0x3C
    f32 mUnk40;           // 0x40
    f32 mUnk44;           // 0x44
    f32 mUnk48;           // 0x48
    bool mUnk4C;          // 0x4C
};

void ReadProps1126820(Props1126820* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101126820");

// 0x7101126820
[[gnu::cold]] void ReadProps1126820(Props1126820* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x257868A2:
            ReadProps11D5D08(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x20D23068:
            ReadFloat(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x1036606C:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xBBF6A685:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x363089D2:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x2761103D:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid0C = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x49607572:
            ReadFloat(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        case 0x7BE6370C:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid20 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x435E059B:
            ReadFloat(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xB0CA480F:
            ReadBool(&p->mUnk4C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
