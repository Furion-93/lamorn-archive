// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");

struct Props10F7A0C {
    u8 _00[0x8];
    StreamCurve mCurve08;    // 0x08
    u8 mUnk38[0x10];         // 0x38
    StreamString mString48;  // 0x48
    f32 mUnk60;              // 0x60
};

void ReadProps10F7A0C(Props10F7A0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010F7A0C");

// 0x71010F7A0C
[[gnu::cold]] void ReadProps10F7A0C(Props10F7A0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x2DE58A3E:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0x370AB334:
            Fn_71010EB1C0(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x2ACAC9D0:
            ReadString(&p->mString48, in, scope);  // count 10000
            break;  // count 10000
        case 0x393EEA9F:
            ReadFloat(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
