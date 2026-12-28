// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA33F0 {
    IdAndGuid mIdGuid00;  // 0x00
    f32 mUnk14;           // 0x14
};

void ReadPropsCA33F0(PropsCA33F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA33F0");

// 0x7100CA33F0
[[gnu::cold]] void ReadPropsCA33F0(PropsCA33F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x51D7074E:
            ReadFloat(&p->mUnk14, in, scope);  // cold
            break;  // cold
        case 0x8761845B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
