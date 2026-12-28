// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFA81F0 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadPropsFA81F0(PropsFA81F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FA81F0");

// 0x7100FA81F0
void ReadPropsFA81F0(PropsFA81F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xBA7F344A:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC021C55D:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
