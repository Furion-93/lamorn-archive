// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Props13267EC {
    u8 _00[0x8];
    u8 mUnk08[0x20];     // 0x08
    StreamCurve mUnk28;  // 0x28
    StreamCurve mUnk58;  // 0x58
    StreamCurve mUnk88;  // 0x88
    StreamCurve mUnkB8;  // 0xB8
};

void ReadProps13267EC(Props13267EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013267EC");

// 0x71013267EC
[[gnu::cold]] void ReadProps13267EC(Props13267EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF01CB586:
            Fn_710061A140(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x3D93B4B7:
            ReadCurveInto(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x8192EFFD:
            ReadCurveInto(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0x3F5F0858:
            ReadCurveInto(&p->mUnk88, in, scope);  // count 10000
            break;  // count 10000
        case 0x0741F5DC:
            ReadCurveInto(&p->mUnkB8, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
