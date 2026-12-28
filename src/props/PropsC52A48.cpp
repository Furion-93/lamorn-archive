// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");

struct PropsC52A48 {
    u8 _00[0x8];
    u8 mUnk08[0x1];  // 0x08
};

void ReadPropsC52A48(PropsC52A48* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C52A48
void ReadPropsC52A48(PropsC52A48* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x7D2C6888:
            Fn_7100564C40(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    }
}
