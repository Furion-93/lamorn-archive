// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArrayA2B300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2B300");

struct PropsA2B26C {
    u8 _00[0x8];
    u8 mArray08[0x1];  // 0x08
};

void ReadPropsA2B26C(PropsA2B26C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2B26C");

// 0x7100A2B26C
void ReadPropsA2B26C(PropsA2B26C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3FADE675:
            ReadArrayA2B300(&p->mArray08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
