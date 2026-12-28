// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7B2F04 {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;  // 0x08
};

void ReadProps7B2F04(Props7B2F04* p, CInputStream& in) __asm__("Fn_71007B2F04");

// 0x71007B2F04
void ReadProps7B2F04(Props7B2F04* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC8893572:  // cfc535bc.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
