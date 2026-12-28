// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710063643C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710063643C");

struct Props6362D0 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u8 mUnk38[0x1];        // 0x38
};

void ReadProps6362D0(Props6362D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006362D0");

// 0x71006362D0
[[gnu::cold]] void ReadProps6362D0(Props6362D0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xDC262D84:
            Fn_710063643C(&p->mUnk38, in, scope);  // count 100000
            break;
        case 0xB6D46C0E:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        default:
            in.Skip(size);  // count 100
            break;
        }
    } while (--n != 0);
}
