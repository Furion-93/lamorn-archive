// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct PropsB37850 {
    u8 _00[0x8];
    u8 mList08[0x1];  // 0x08
};

void ReadPropsB37850(PropsB37850* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B37850");

// 0x7100B37850
void ReadPropsB37850(PropsB37850* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xEAC2627D:
            ReadSharedList61A140(&p->mList08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
