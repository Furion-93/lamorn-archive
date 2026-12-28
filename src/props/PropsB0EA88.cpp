// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB0EA88 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadPropsB0EA88(PropsB0EA88* p, CInputStream& in) __asm__("Fn_7100B0EA88");

// 0x7100B0EA88
void ReadPropsB0EA88(PropsB0EA88* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0x7209E41E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
