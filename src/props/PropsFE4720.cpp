// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum10327E0(CInputStream& in) __asm__("Fn_71010327E0");
u32 ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");

struct PropsFE4720 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mEnum0C;  // 0x0C
    u32 mUnk10;   // 0x10
    u32 mUnk14;   // 0x14
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19
    bool mUnk1A;  // 0x1A
    bool mUnk1B;  // 0x1B
};

void ReadPropsFE4720(PropsFE4720* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE4720");

// 0x7100FE4720
[[gnu::cold]] void ReadPropsFE4720(PropsFE4720* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8C067AE9:
            ReadLongValue(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x33778CFA:
            ReadLongValue(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0xDC096705:
            p->mEnum0C = ReadEnum46F4E0(in);  // count 1000
            break;  // count 1000
        case 0x661D76AF:
            ReadBool(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x046279A7:
            ReadBool(&p->mUnk19, in, scope);  // count 1000
            break;  // count 1000
        case 0x152B8845:
            ReadBool(&p->mUnk1A, in, scope);  // count 1000
            break;  // count 1000
        case 0xFA45FD16:
            p->mEnum08 = ReadEnum10327E0(in);  // count 1000
            break;  // count 1000
        case 0x6391AC8A:
            ReadBool(&p->mUnk1B, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
