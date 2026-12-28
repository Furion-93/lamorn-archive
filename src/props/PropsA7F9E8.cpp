// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadPropsA7FAA0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA7FAA0P11PropsA7FAA0R12CInputStreamRK14LooseDataScope");

struct PropsA7F9E8 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mProps10[0x1];  // 0x10
};

void ReadPropsA7F9E8(PropsA7F9E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7F9E8");

// 0x7100A7F9E8
void ReadPropsA7F9E8(PropsA7F9E8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x812631A6:
            ReadPropsA7FAA0(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x84825BF8:
            ReadPropsA7FAA0(&p->mProps10, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
