// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB436B8 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadPropsB436B8(PropsB436B8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B436B8
void ReadPropsB436B8(PropsB436B8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 132
        u16 size = in.ReadShort();  // count 132
        switch (id) {  // count 132
        case 0x08F42371:
            ReadFloat(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x0C53F68D:
            ReadLongValue(&p->mUnk00, in, scope);  // count 16
            break;  // count 16
        case 0xB52FCB60:
            ReadFloat(&p->mUnk04, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
