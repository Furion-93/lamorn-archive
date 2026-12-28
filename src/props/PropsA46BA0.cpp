// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");

struct PropsA46BA0 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;    // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x238];       // 0x20
    StreamCurve mCurve258;  // 0x258
};

void ReadPropsA46BA0(PropsA46BA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A46BA0");

// 0x7100A46BA0
[[gnu::cold]] void ReadPropsA46BA0(PropsA46BA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x7ADFB225:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xFD0CA7A5:
            Fn_71008CE74C(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0xAB9A2C94:
            ReadCurveInto(&p->mCurve258, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
