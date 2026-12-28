// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray9D97A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D97A0");

struct Props9D96C4 {
    u8 _00[0x8];
    u8 mArray08[0x20];    // 0x08
    IdAndGuid mIdGuid28;  // 0x28
};

void ReadProps9D96C4(Props9D96C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D96C4");

// 0x71009D96C4
[[gnu::cold]] void ReadProps9D96C4(Props9D96C4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3BE003A2:
            ReadArray9D97A0(&p->mArray08, in, scope);  // count 1000
            break;  // count 1000
        case 0x3D1AB00C:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid28 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
