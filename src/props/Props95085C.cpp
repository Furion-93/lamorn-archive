// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props95085C {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;  // 0x08
    bool mUnk1C;          // 0x1C
};

void ReadProps95085C(Props95085C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710095085C");

// 0x710095085C
void ReadProps95085C(Props95085C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x24400B50:  // c5775381.EnumSlot
            {
                IdAndGuid tmp;  // count 3333
                ReadIdAndGuid(&tmp, in);  // count 3333
                p->mEnumSlot = tmp;  // count 3333
            }
            break;  // count 3333
        case 0x841BC165:
            ReadBool(&p->mUnk1C, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
