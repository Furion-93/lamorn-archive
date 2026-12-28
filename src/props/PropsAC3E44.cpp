// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAC3E44 {
    f32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadPropsAC3E44(PropsAC3E44* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AC3E44
void ReadPropsAC3E44(PropsAC3E44* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x87BD5AE4:
            ReadFloat(&p->mUnk00, in, scope);
            break;
        case 0x032189D3:
            ReadLongValue(&p->mUnk04, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
