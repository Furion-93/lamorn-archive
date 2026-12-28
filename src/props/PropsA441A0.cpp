// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA441A0 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void ReadPropsA441A0(PropsA441A0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A441A0");

// 0x7100A441A0
void ReadPropsA441A0(PropsA441A0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x7DDAEC3D:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x7F4C82EE:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x2CC35EE6:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
