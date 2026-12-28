// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6CB150(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6CB150P11Props6CB150R12CInputStreamRK14LooseDataScope");

struct Props837658 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mProps20[0x20];    // 0x20
    bool mUnk40;          // 0x40
};

void ReadProps837658(Props837658* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100837658");

// 0x7100837658
[[gnu::cold]] void ReadProps837658(Props837658* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x2F98A009:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD2718F88:
            ReadProps6CB150(&p->mProps20, in, scope);  // count 1000
            break;  // count 1000
        case 0x1918EA47:
            ReadBool(&p->mUnk40, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
