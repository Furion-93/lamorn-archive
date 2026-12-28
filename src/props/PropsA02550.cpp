// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMappedEnumA02620(CInputStream& in) __asm__("_Z20ReadMappedEnumA02620R12CInputStream");

struct PropsA02550 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
};

void ReadPropsA02550(PropsA02550* p, CInputStream& in) __asm__("Fn_7100A02550");

// 0x7100A02550
[[gnu::cold]] void ReadPropsA02550(PropsA02550* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA13CD8FC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xA94A31DD:
            p->mUnk14 = ReadMappedEnumA02620(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
