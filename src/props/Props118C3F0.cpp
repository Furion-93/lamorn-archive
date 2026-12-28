// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Props118C3F0 {
    u8 _00[0x8];
    u8 mProps08[0x40];     // 0x08
    u8 mProps48[0x48];     // 0x48
    StreamCurve mCurve90;  // 0x90
    f32 mUnkC0;            // 0xC0
};

void ReadProps118C3F0(Props118C3F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710118C3F0");

// 0x710118C3F0
[[gnu::cold]] void ReadProps118C3F0(Props118C3F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x258DF0D6:
            ReadProps8F5E94(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC9A74741:
            ReadProps6BD6D0(&p->mProps48, in, scope);  // count 10000
            break;  // count 10000
        case 0x77E07B60:
            ReadCurveInto(&p->mCurve90, in, scope);  // count 10000
            break;  // count 10000
        case 0x8C50348F:
            ReadFloat(&p->mUnkC0, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
