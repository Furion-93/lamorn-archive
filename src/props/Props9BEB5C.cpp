// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps9BEC38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009BEC38");

struct Props9BEB5C {
    u8 _00[0x8];
    u8 mProps08[0x120];   // 0x08
    u8 mProps128[0x120];  // 0x128
    u8 mProps248[0x1];    // 0x248
};

void ReadProps9BEB5C(Props9BEB5C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009BEB5C");

// 0x71009BEB5C
void ReadProps9BEB5C(Props9BEB5C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x54C1D6D0:
            ReadProps9BEC38(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x5083C2CA:
            ReadProps9BEC38(&p->mProps128, in, scope);  // count 1000
            break;  // count 1000
        case 0xCC42E12B:
            ReadProps9BEC38(&p->mProps248, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
