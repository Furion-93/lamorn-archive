// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB1C644 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    bool mUnk1C;          // 0x1C
};

void ReadPropsB1C644(PropsB1C644* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B1C644");

// 0x7100B1C644
[[gnu::cold]] void ReadPropsB1C644(PropsB1C644* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x522EB41D:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x0F0813A4:
            ReadBool(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
