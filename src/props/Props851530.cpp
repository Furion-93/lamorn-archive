// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props851530 {
    u8 _00[0x8];
    f32 mTrueValue;   // 0x08
    f32 mFalseValue;  // 0x0C
};

void ReadProps851530(Props851530* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100851530");

// 0x7100851530
void ReadProps851530(Props851530* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x4E040312:  // BoolToFloat.TrueValue
            ReadFloat(&p->mTrueValue, in, scope);
            break;
        case 0x33F4C5FD:  // BoolToFloat.FalseValue
            ReadFloat(&p->mFalseValue, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
