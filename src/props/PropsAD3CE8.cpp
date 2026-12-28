// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD3CE8 {
    u8 _00[0x8];
    StreamString mUnk08;  // 0x08
    StreamString mUnk20;  // 0x20
};

void ReadPropsAD3CE8(PropsAD3CE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD3CE8");

// 0x7100AD3CE8
void ReadPropsAD3CE8(PropsAD3CE8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0A6F8BE8:
            ReadString(&p->mUnk08, in, scope);
            break;
        case 0x4CABF346:
            ReadString(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
