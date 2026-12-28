// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710092DD70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710092DD70");
u32 ReadEnum10BE2E0(CInputStream& in) __asm__("Fn_71010BE2E0");

struct Props10BDB5C {
    u8 _00[0x8];
    u8 mUnk08[0x10];       // 0x08
    StreamCurve mCurve18;  // 0x18
    u8 mUnk48[0x10];       // 0x48
    StreamCurve mCurve58;  // 0x58
    u32 mEnum88;           // 0x88
};

void ReadProps10BDB5C(Props10BDB5C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010BDB5C");

// 0x71010BDB5C
[[gnu::cold]] void ReadProps10BDB5C(Props10BDB5C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5B095330:
            Fn_710092DD70(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x42FC0EC7:
            ReadCurveInto(&p->mCurve18, in, scope);  // count 10000
            break;  // count 10000
        case 0xAC41151C:
            Fn_710092DD70(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x52D0922A:
            p->mEnum88 = ReadEnum10BE2E0(in);  // count 10000
            break;  // count 10000
        case 0x80EE3E38:
            ReadCurveInto(&p->mCurve58, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
