// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Props11DA4D0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mList18[0x1];      // 0x18
};

void ReadProps11DA4D0(Props11DA4D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DA4D0");

// 0x71011DA4D0
[[gnu::cold]] void ReadProps11DA4D0(Props11DA4D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4C8A79BA:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xB9EEF049:
            ReadSharedList61A140(&p->mList18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
