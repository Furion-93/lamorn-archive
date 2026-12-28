// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10A8C14 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    IdAndGuid mIdGuid30;  // 0x30
    IdAndGuid mIdGuid44;  // 0x44
    IdAndGuid mIdGuid58;  // 0x58
    IdAndGuid mIdGuid6C;  // 0x6C
    f32 mUnk80;           // 0x80
    f32 mUnk84;           // 0x84
    f32 mUnk88;           // 0x88
    f32 mUnk8C;           // 0x8C
};

void ReadProps10A8C14(Props10A8C14* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A8C14");

// 0x71010A8C14
[[gnu::cold]] void ReadProps10A8C14(Props10A8C14* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x46CAE223:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid08 = tmp;  // count 1
            }
            break;
        case 0xA6EE5465:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid1C = tmp;  // count 1
            }
            break;
        case 0x1C41203D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid30 = tmp;  // count 1
            }
            break;
        case 0x5B97B5ED:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid44 = tmp;  // count 1
            }
            break;
        case 0x94A707A5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid58 = tmp;  // count 1
            }
            break;
        case 0xAE755859:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid6C = tmp;  // count 1
            }
            break;
        case 0xF2A5323A:
            ReadFloat(&p->mUnk80, in, scope);  // count 1
            break;
        case 0xE2524946:
            ReadFloat(&p->mUnk84, in, scope);  // count 1
            break;
        case 0x8F38084E:
            ReadFloat(&p->mUnk88, in, scope);  // count 1
            break;
        case 0x796C07F7:
            ReadFloat(&p->mUnk8C, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    } while (--n != 0);
}
