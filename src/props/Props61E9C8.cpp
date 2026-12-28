// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps61EC48(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061EC48");
void ReadProps61F244(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061F244");

struct Props61E9C8 {
    u8 _00[0x8];
    u8 mProps08[0x40];    // 0x08
    u8 mProps48[0x168];   // 0x48
    u8 mProps1B0[0x168];  // 0x1B0
    u8 mProps318[0x168];  // 0x318
    u8 mProps480[0x168];  // 0x480
    u32 mUnk5E8;          // 0x5E8
    bool mUnk5EC;         // 0x5EC
};

void ReadProps61E9C8(Props61E9C8* p, CInputStream& in, const LooseDataScope& scope);

// 0x710061E9C8
void ReadProps61E9C8(Props61E9C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF79C57D1:
            ReadProps61EC48(&p->mProps318, in, scope);
            break;
        case 0x291DEB14:
            ReadProps61EC48(&p->mProps48, in, scope);
            break;
        case 0x78BC240F:
            ReadProps61EC48(&p->mProps1B0, in, scope);
            break;
        case 0x98B8D690:
            ReadProps61EC48(&p->mProps480, in, scope);
            break;
        case 0xAECF38E2:
            ReadProps61F244(&p->mProps08, in, scope);
            break;
        case 0x06EA8B22:
            ReadBool(&p->mUnk5EC, in, scope);
            break;
        case 0x35A6F29A:
            ReadLongValue(&p->mUnk5E8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
