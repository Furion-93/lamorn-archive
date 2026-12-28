// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB36684 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadPropsB36684(PropsB36684* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B36684
void ReadPropsB36684(PropsB36684* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEBAE62ED:
            ReadLongValue(&p->mUnk00, in, scope);
            break;
        case 0x8AEA13D9:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
