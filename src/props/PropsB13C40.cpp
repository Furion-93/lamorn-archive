// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArrayB13CE0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13CE0");

struct PropsB13C40 {
    u8 _00[0x8];
    u8 mArray08[0x1];  // 0x08
};

void ReadPropsB13C40(PropsB13C40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13C40");

// 0x7100B13C40
void ReadPropsB13C40(PropsB13C40* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0x5D8A8C31:
            ReadArrayB13CE0(&p->mArray08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
