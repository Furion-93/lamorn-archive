// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD29CC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
};

void ReadPropsAD29CC(PropsAD29CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD29CC");

// 0x7100AD29CC
void ReadPropsAD29CC(PropsAD29CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xFA5A3FFB:
            ReadFloat(&p->mUnk1C, in, scope);  // count 8
            break;  // count 8
        case 0x2690DBBA:
            {
                IdAndGuid tmp;  // count 32
                ReadIdAndGuid(&tmp, in);  // count 32
                p->mIdGuid08 = tmp;  // count 32
            }
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
