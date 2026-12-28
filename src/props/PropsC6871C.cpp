// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps34A530(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps34A530P11Props34A530R12CInputStreamRK14LooseDataScope");

struct PropsC6871C {
    u8 _00[0x8];
    u8 mProps08[0x1];  // 0x08
};

void ReadPropsC6871C(PropsC6871C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C6871C
[[gnu::cold]] void ReadPropsC6871C(PropsC6871C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x70A66C80:
            ReadProps34A530(&p->mProps08, in, scope);
            break;
        default:
            in.Skip(size);  // count 20
            break;
        }
    }
}
