// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props10AF544 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    bool mUnk40;           // 0x40
    bool mUnk41;           // 0x41
};

void ReadProps10AF544(Props10AF544* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010AF544");

// 0x71010AF544
[[gnu::cold]] void ReadProps10AF544(Props10AF544* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x23B7CBE5:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC990754B:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x7D59DB41:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x7070C435:
            ReadBool(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x2683B8CF:
            ReadBool(&p->mUnk41, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
