// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsF18550 {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;  // 0x08
    bool mUnk1C;          // 0x1C
};

void ReadPropsF18550(PropsF18550* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F18550");

// 0x7100F18550
[[gnu::cold]] void ReadPropsF18550(PropsF18550* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA9BE1B4D:  // a41fc3a9.EnumSlot
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mEnumSlot = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x96C04C0C:
            ReadBool(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
