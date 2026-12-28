// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");

struct PropsA1C798 {
    u8 _00[0x8];
    u8 mUnk08[0x30];  // 0x08
    u8 mRef38[0x10];  // 0x38
    f32 mUnk48;       // 0x48
};

void ReadPropsA1C798(PropsA1C798* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1C798");

// 0x7100A1C798
[[gnu::cold]] void ReadPropsA1C798(PropsA1C798* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2008
        u16 size = in.ReadShort();  // count 2008
        switch (id) {  // count 2008
        case 0x59A9354D:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xD3CA16A3:
            ReadSharedDirect69AFC0(&p->mRef38, in, scope);
            break;
        case 0x69C85686:
            ReadFloat(&p->mUnk48, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
