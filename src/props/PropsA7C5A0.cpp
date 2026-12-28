// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA7C5A0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadPropsA7C5A0(PropsA7C5A0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A7C5A0
[[gnu::cold]] void ReadPropsA7C5A0(PropsA7C5A0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAFDADC12:
            ReadBool(&p->mUnk00, in, scope);
            break;
        case 0x84D4E2F4:
            ReadBool(&p->mUnk02, in, scope);
            break;
        case 0xD77C56F3:
            ReadBool(&p->mUnk01, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
