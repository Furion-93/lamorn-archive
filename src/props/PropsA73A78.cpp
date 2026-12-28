// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA73A78 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadPropsA73A78(PropsA73A78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A73A78");

// 0x7100A73A78
void ReadPropsA73A78(PropsA73A78* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2C9072B1:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
