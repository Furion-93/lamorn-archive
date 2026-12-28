// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props13546F8 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;         // 0x14
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
};

void ReadProps13546F8(Props13546F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013546F8");

// 0x71013546F8
[[gnu::cold]] void ReadProps13546F8(Props13546F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD1BB2E53:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0xEF13CADD:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x9B49B6FF:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x15873347:
            ReadFloat(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
