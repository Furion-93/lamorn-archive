// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA4CC04 {
    u8 _00[0x8];
    u32 mFlags08;  // 0x08
    f32 mUnk0C;    // 0x0C
    f32 mUnk10;    // 0x10
    f32 mUnk14;    // 0x14
};

void ReadPropsA4CC04(PropsA4CC04* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4CC04");

// 0x7100A4CC04
[[gnu::cold]] void ReadPropsA4CC04(PropsA4CC04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4F33E476:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xA7F9FA94:
            ReadFloat(&p->mUnk0C, in, scope);  // cold
            break;  // cold
        case 0xB0A73428:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mFlags08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xB2E04E3D:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
