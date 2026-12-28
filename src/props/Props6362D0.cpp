// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710063643C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710063643C");

struct Props6362D0 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    u8 mUnk38[0x1];      // 0x38
};

void ReadProps6362D0(Props6362D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006362D0");

// 0x71006362D0
void ReadProps6362D0(Props6362D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xDC262D84:
            Fn_710063643C(&p->mUnk38, in, scope);
            break;
        case 0xB6D46C0E:
            ReadCurveInto(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
