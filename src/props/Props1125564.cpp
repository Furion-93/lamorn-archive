// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D5D08(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z16ReadProps11D5D08P12Props11D5D08R12CInputStreamRK14LooseDataScope");

struct Props1125564 {
    u8 _00[0x8];
    u8 mProps08[0x4];     // 0x08
    IdAndGuid mIdGuid0C;  // 0x0C
    IdAndGuid mIdGuid20;  // 0x20
};

void ReadProps1125564(Props1125564* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101125564");

// 0x7101125564
[[gnu::cold]] void ReadProps1125564(Props1125564* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5A3BBFC4:
            ReadProps11D5D08(&p->mProps08, in, scope);
            break;
        case 0x4DFD301C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid0C = tmp;
            }
            break;
        case 0x1C037C1B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
