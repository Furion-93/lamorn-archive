// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_7101032C00(CInputStream& in) __asm__("Fn_7101032C00");
u32 ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");

struct Props100A744 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    f32 mUnk40;            // 0x40
    u32 mEnum44;           // 0x44
};

void ReadProps100A744(Props100A744* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100A744");

// 0x710100A744
[[gnu::cold]] void ReadProps100A744(Props100A744* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4FB9DBF6:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0xAEE5F569:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x1827F0C2:
            p->mUnk38 = Fn_7101032C00(in);  // count 10000
            break;  // count 10000
        case 0x6473A6C9:
            p->mEnum44 = ReadEnum5B99A0(in);  // count 10000
            break;  // count 10000
        case 0x9DEE80AF:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
