// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum54A9A0(CInputStream& in) __asm__("_Z14ReadEnum54A9A0R12CInputStream");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Props114C19C {
    u8 _00[0x8];
    u8 mProps08[0x18];     // 0x08
    StreamCurve mCurve20;  // 0x20
    u32 mEnum50;           // 0x50
    bool mUnk54;           // 0x54
};

void ReadProps114C19C(Props114C19C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710114C19C");

// 0x710114C19C
[[gnu::cold]] void ReadProps114C19C(Props114C19C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEAE9C7DB:
            ReadProps7F1D4C(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x5574738F:
            p->mEnum50 = ReadEnum54A9A0(in);  // count 10000
            break;  // count 10000
        case 0xAC9A023C:
            ReadCurveInto(&p->mCurve20, in, scope);  // count 10000
            break;  // count 10000
        case 0x0273E670:
            ReadBool(&p->mUnk54, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
