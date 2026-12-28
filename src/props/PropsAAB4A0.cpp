// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayAAB580(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAB580");

struct PropsAAB4A0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mArray18[0x1];     // 0x18
};

void ReadPropsAAB4A0(PropsAAB4A0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAB4A0");

// 0x7100AAB4A0
[[gnu::cold]] void ReadPropsAAB4A0(PropsAAB4A0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xFA0F297E:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xFC3AE512:
            ReadArrayAAB580(&p->mArray18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
