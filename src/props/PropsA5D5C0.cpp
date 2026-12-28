// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA5D5C0 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadPropsA5D5C0(PropsA5D5C0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5D5C0");

// 0x7100A5D5C0
void ReadPropsA5D5C0(PropsA5D5C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x659124F4:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x0ADDB2BE:
            ReadBool(&p->mUnk0C, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
