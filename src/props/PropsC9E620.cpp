// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC9E620 {
    IdAndGuid mIdGuid00;   // 0x00
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
};

void ReadPropsC9E620(PropsC9E620* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9E620");

// 0x7100C9E620
[[gnu::cold]] void ReadPropsC9E620(PropsC9E620* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xCD372E76:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x833BE30F:
            ReadCurveInto(&p->mCurve18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
