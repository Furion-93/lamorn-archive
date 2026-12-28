// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71010A6A90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A6A90");

struct Props10A68AC {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u32 mFlags18;     // 0x18
    f32 mUnk1C;       // 0x1C
    f32 mUnk20;       // 0x20
    f32 mUnk24;       // 0x24
    f32 mUnk28;       // 0x28
    f32 mUnk2C;       // 0x2C
    u32 mUnk30;       // 0x30
};

void ReadProps10A68AC(Props10A68AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A68AC");

// 0x71010A68AC
[[gnu::cold]] void ReadProps10A68AC(Props10A68AC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5520C2E6:
            Fn_71010A6A90(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x8F1429E5:
            ReadFloat(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xF92FA0A8:
            ReadFloat(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x6A708487:
            ReadFloat(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x47B436E8:
            ReadFloat(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        case 0xB37813AE:
            {
                u32 tmp;  // count 1000
                ReadByteFlags(&tmp, in);  // count 1000
                p->mFlags18 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x5D401457:
            ReadFloat(&p->mUnk2C, in, scope);  // count 1000
            break;  // count 1000
        case 0xB01BD780:
            ReadLongValue(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
