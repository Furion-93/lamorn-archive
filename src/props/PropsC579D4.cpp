// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps34A530(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps34A530P11Props34A530R12CInputStreamRK14LooseDataScope");

struct PropsC579D4 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mProps10[0x1];  // 0x10
};

void ReadPropsC579D4(PropsC579D4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C579D4
[[gnu::cold]] void ReadPropsC579D4(PropsC579D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xC01D6C51:
            ReadProps34A530(&p->mProps08, in, scope);  // count 123456789
            break;
        case 0x57FA81DF:
            ReadProps34A530(&p->mProps10, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
