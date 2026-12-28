// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71010B91B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B91B0");

struct Props10B9068 {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    bool mUnk18;      // 0x18
    bool mUnk19;      // 0x19
    bool mUnk1A;      // 0x1A
    bool mUnk1B;      // 0x1B
};

void ReadProps10B9068(Props10B9068* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B9068");

// 0x71010B9068
[[gnu::cold]] void ReadProps10B9068(Props10B9068* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF3C86AE0:
            Fn_71010B91B0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x670B7663:
            ReadBool(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xDDF36945:
            ReadBool(&p->mUnk19, in, scope);  // count 10000
            break;  // count 10000
        case 0xEB39978D:
            ReadBool(&p->mUnk1A, in, scope);  // count 10000
            break;  // count 10000
        case 0x62BA972F:
            ReadBool(&p->mUnk1B, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
