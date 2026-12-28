// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100A5EB30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5EB30");

struct PropsA5EA50 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x1];       // 0x20
};

void ReadPropsA5EA50(PropsA5EA50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5EA50");

// 0x7100A5EA50
[[gnu::cold]] void ReadPropsA5EA50(PropsA5EA50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5C14891D:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xFDDD8D35:
            Fn_7100A5EB30(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
