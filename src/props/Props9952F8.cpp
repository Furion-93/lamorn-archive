// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9952F8 {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;  // 0x08
    f32 mDefaultValue;    // 0x1C
};

void ReadProps9952F8(Props9952F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009952F8");

// 0x71009952F8
[[gnu::cold]] void ReadProps9952F8(Props9952F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3E9A24EA:  // 13d0f71d.EnumSlot
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mEnumSlot = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x0083DEF9:  // SystemParamToFloatValue.DefaultValue
            ReadFloat(&p->mDefaultValue, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
