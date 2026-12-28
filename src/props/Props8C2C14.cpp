// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8C2C14 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
    bool mUnk20;          // 0x20
};

void ReadProps8C2C14(Props8C2C14* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C2C14");

// 0x71008C2C14
void ReadProps8C2C14(Props8C2C14* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA825D482:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x9B4E39ED:
            ReadBool(&p->mUnk20, in, scope);  // count 100
            break;  // count 100
        case 0x63EB521A:
            ReadLongValue(&p->mUnk1C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
