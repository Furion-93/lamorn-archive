// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props12E5F24 {
    u8 _00[0x8];
    u8 mProps08[0x2C];    // 0x08
    IdAndGuid mIdGuid34;  // 0x34
    IdAndGuid mIdGuid48;  // 0x48
    u8 mProps5C[0x8];     // 0x5C
    u8 mProps64[0x8];     // 0x64
    u8 mProps6C[0x8];     // 0x6C
    u8 mProps74[0x8];     // 0x74
    u8 mProps7C[0x8];     // 0x7C
    f32 mUnk84;           // 0x84
    f32 mUnk88;           // 0x88
    f32 mUnk8C;           // 0x8C
    f32 mUnk90;           // 0x90
    f32 mUnk94;           // 0x94
    f32 mUnk98;           // 0x98
};

void ReadProps12E5F24(Props12E5F24* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012E5F24");

// 0x71012E5F24
[[gnu::cold]] void ReadProps12E5F24(Props12E5F24* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA821B41E:
            ReadProperties5D78BC(&p->mProps08, in, scope);  // count 10000
            break;
        case 0x332B4832:
            ReadProperties450F94(&p->mProps5C, in, scope);  // count 10000
            break;
        case 0x437E8B0E:
            ReadProperties450F94(&p->mProps64, in, scope);  // count 10000
            break;
        case 0x694B1979:
            ReadProperties450F94(&p->mProps6C, in, scope);  // count 10000
            break;
        case 0xC573A87E:
            ReadProperties450F94(&p->mProps74, in, scope);  // count 10000
            break;
        case 0x09530C53:
            ReadProperties450F94(&p->mProps7C, in, scope);  // count 10000
            break;
        case 0x1E951E09:
            ReadFloat(&p->mUnk84, in, scope);  // count 10000
            break;
        case 0xA7EB2BCE:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid34 = tmp;  // count 10000
            }
            break;
        case 0xD149FF08:
            ReadFloat(&p->mUnk88, in, scope);  // count 10000
            break;
        case 0x30A4150E:
            ReadFloat(&p->mUnk8C, in, scope);  // count 10000
            break;
        case 0xDB2DFC2F:
            ReadFloat(&p->mUnk90, in, scope);  // count 10000
            break;
        case 0xD6E85544:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid48 = tmp;  // count 10000
            }
            break;
        case 0x1E150FA2:
            ReadFloat(&p->mUnk94, in, scope);  // count 10000
            break;
        case 0xC56B5541:
            ReadFloat(&p->mUnk98, in, scope);  // count 10000
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
