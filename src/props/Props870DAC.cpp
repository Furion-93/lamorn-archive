// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props870DAC {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
};

void ReadProps870DAC(Props870DAC* p, CInputStream& in) __asm__("Fn_7100870DAC");

// 0x7100870DAC
[[gnu::cold]] void ReadProps870DAC(Props870DAC* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3D6A7DAA:  // 6f20804d.EnumSlot
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mEnumSlot = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE9BA3BC6:  // 6f20804d.EnumSlot
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid1C = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
