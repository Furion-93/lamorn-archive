// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayA57EE0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A57EE0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsA57DA0 {
    u8 _00[0x8];
    u8 mArray08[0x20];    // 0x08
    u8 mProps28[0x8];     // 0x28
    IdAndGuid mIdGuid30;  // 0x30
    u32 mUnk44;           // 0x44
};

void ReadPropsA57DA0(PropsA57DA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A57DA0");

// 0x7100A57DA0
[[gnu::cold]] void ReadPropsA57DA0(PropsA57DA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4493
        u16 size = in.ReadShort();  // count 4493
        switch (id) {  // count 4493
        case 0xEDF0D4F3:
            ReadArrayA57EE0(&p->mArray08, in, scope);  // count 2000
            break;  // count 2000
        case 0x4B38C2DC:
            ReadProperties450F94(&p->mProps28, in, scope);  // count 2000
            break;  // count 2000
        case 0x47CF147A:
            ReadLongValue(&p->mUnk44, in, scope);  // count 370
            break;  // count 370
        case 0x4973C1F7:
            {
                IdAndGuid tmp;  // count 123
                ReadIdAndGuid(&tmp, in);  // count 123
                p->mIdGuid30 = tmp;  // count 123
            }
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
