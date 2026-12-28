// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props10B2D1C {
    u8 _00[0x8];
    u8 mUnk08[0x30];  // 0x08
    u8 mUnk38[0x30];  // 0x38
    bool mUnk68;      // 0x68
    bool mUnk69;      // 0x69
};

void ReadProps10B2D1C(Props10B2D1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B2D1C");

// 0x71010B2D1C
[[gnu::cold]] void ReadProps10B2D1C(Props10B2D1C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1E9460E2:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2284569E:
            Fn_71004C7AD8(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xCF56D06C:
            ReadBool(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x144DE2F5:
            ReadBool(&p->mUnk69, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
