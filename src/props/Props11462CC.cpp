// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_71008EE630(CInputStream& in) __asm__("Fn_71008EE630");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Props11462CC {
    u8 _00[0x8];
    u8 mUnk08[0x18];     // 0x08
    StreamCurve mUnk20;  // 0x20
    StreamCurve mUnk50;  // 0x50
    StreamCurve mUnk80;  // 0x80
    u32 mUnkB0;          // 0xB0
};

void ReadProps11462CC(Props11462CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011462CC");

// 0x71011462CC
[[gnu::cold]] void ReadProps11462CC(Props11462CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD1FCF0C6:
            ReadProps7F1D4C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB5F21602:
            p->mUnkB0 = Fn_71008EE630(in);  // count 10000
            break;  // count 10000
        case 0x41EF4565:
            ReadCurveInto(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x8CC8DA65:
            ReadCurveInto(&p->mUnk50, in, scope);  // count 10000
            break;  // count 10000
        case 0xCCD1E5D0:
            ReadCurveInto(&p->mUnk80, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
