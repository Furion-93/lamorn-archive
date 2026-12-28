// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadPropsACB040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB040");

struct PropsACAF64 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mProps18[0x1];     // 0x18
};

void ReadPropsACAF64(PropsACAF64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACAF64");

// 0x7100ACAF64
void ReadPropsACAF64(PropsACAF64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x35527912:
            {
                IdAndGuid tmp;  // count 8
                ReadIdAndGuid(&tmp, in);  // count 8
                p->mIdGuid00 = tmp;  // count 8
            }
            break;  // count 8
        case 0x952EB928:
            ReadPropsACB040(&p->mProps18, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
