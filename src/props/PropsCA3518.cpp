// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA3518 {
    IdAndGuid mIdGuid00;  // 0x00
    f32 mUnk14;           // 0x14
};

void ReadPropsCA3518(PropsCA3518* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA3518");

// 0x7100CA3518
void ReadPropsCA3518(PropsCA3518* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE9E72421:
            {
                IdAndGuid tmp;  // count 3333
                ReadIdAndGuid(&tmp, in);  // count 3333
                p->mIdGuid00 = tmp;  // count 3333
            }
            break;  // count 3333
        case 0xBE78B78E:
            ReadFloat(&p->mUnk14, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
