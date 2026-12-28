// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");

struct PropsC727F0 {
    u8 _00[0x8];
    u32 mFlags08;    // 0x08
    u32 mFlags0C;    // 0x0C
    u8 mUnk10[0x1];  // 0x10
};

void ReadPropsC727F0(PropsC727F0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C727F0
[[gnu::cold]] void ReadPropsC727F0(PropsC727F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xAF78FCE8:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);  // count 123456789
                p->mFlags08 = tmp;  // count 123456789
            }
            break;
        case 0x4BE79DF7:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);  // count 123456789
                p->mFlags0C = tmp;  // count 123456789
            }
            break;
        case 0x97055AFE:
            Fn_7100564C40(&p->mUnk10, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
