// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsA5E6F0 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    IdAndGuid mIdGuid68;   // 0x68
    u8 _7C[0x4];
    u8 mProps80[0x1];      // 0x80
};

void ReadPropsA5E6F0(PropsA5E6F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5E6F0");

// 0x7100A5E6F0
[[gnu::cold]] void ReadPropsA5E6F0(PropsA5E6F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4536EA6F:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB37673AF:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 10000
            break;  // count 10000
        case 0x155ECD2F:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid68 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x06A6DEEE:
            ReadProps5BA474(&p->mProps80, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
