// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps98F8B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098F8B0");

struct Props98F798 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
    u8 mProps28[0x1];     // 0x28
};

void ReadProps98F798(Props98F798* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098F798");

// 0x710098F798
[[gnu::cold]] void ReadProps98F798(Props98F798* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5E597E80:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x51E5370B:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid14 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xEC962407:
            ReadProps98F8B0(&p->mProps28, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
