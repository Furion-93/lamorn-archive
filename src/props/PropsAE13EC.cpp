// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAE13EC {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void ReadPropsAE13EC(PropsAE13EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE13EC");

// 0x7100AE13EC
void ReadPropsAE13EC(PropsAE13EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x343CFD99:
            ReadLongValue(&p->mUnk08, in, scope);  // count 8
            break;  // count 8
        case 0x0A609A29:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
