// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsD28E54 {
    IdAndGuid mIdGuid00;   // 0x00
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
    StreamCurve mCurve48;  // 0x48
    bool mUnk78;           // 0x78
};

void ReadPropsD28E54(PropsD28E54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D28E54");

// 0x7100D28E54
[[gnu::cold]] void ReadPropsD28E54(PropsD28E54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4F985B31:
            ReadCurveInto(&p->mCurve18, in, scope);  // count 10000
            break;  // count 10000
        case 0xD1C7C610:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xD45F99B6:
            ReadCurveInto(&p->mCurve48, in, scope);  // count 10000
            break;  // count 10000
        case 0xA2D347B2:
            ReadBool(&p->mUnk78, in, scope);  // count 8000
            break;  // count 8000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
