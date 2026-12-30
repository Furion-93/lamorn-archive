// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props6BD494 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x48];  // 0x30
    bool mUnk78;        // 0x78
    bool mUnk79;        // 0x79
    bool mUnk7A;        // 0x7A
    bool mUnk7B;        // 0x7B
};

void ReadProps6BD494(Props6BD494* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006BD494
[[gnu::cold]] void ReadProps6BD494(Props6BD494* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x520B4D18:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 2526562500
            break;
        case 0xB09350ED:
            ReadBool(&p->mUnk7A, in, scope);  // count 468750000
            break;
        case 0x8558AD1F:
            ReadProps6BD6D0(&p->mProps30, in, scope);  // count 3000000000
            break;
        case 0xA6160B0E:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x9A7E2C5D:
            ReadBool(&p->mUnk79, in, scope);  // count 937500000
            break;
        case 0xA0BE8713:
            ReadBool(&p->mUnk7B, in, scope);  // count 46875000
            break;
        default:
            in.Skip(size);  // count 4687500
            break;
        }
    }
}
