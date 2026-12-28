// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray9732B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009732B0");

struct Props973218 {
    u8 _00[0x8];
    u8 mArray08[0x1];  // 0x08
};

void ReadProps973218(Props973218* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973218");

// 0x7100973218
void ReadProps973218(Props973218* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x203002E4:
            ReadArray9732B0(&p->mArray08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
