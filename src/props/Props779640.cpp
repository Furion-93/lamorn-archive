// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum779780(CInputStream& in) __asm__("Fn_7100779780");

struct Props779640 {
    StreamCurve mCurve00;  // 0x00
    u32 mEnum30;           // 0x30
    bool mUnk34;           // 0x34
};

void ReadProps779640(Props779640* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100779640
void ReadProps779640(Props779640* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD951F5EE:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0xEE178E0B:
            p->mEnum30 = ReadEnum779780(in);
            break;
        case 0x20847098:
            ReadBool(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
