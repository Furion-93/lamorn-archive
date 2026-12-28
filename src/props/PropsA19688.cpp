// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100A19800(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A19800");

struct PropsA19688 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    StreamCurve mUnk38;  // 0x38
    u8 mUnk68[0x20];     // 0x68
    f32 mUnk88;          // 0x88
    f32 mUnk8C;          // 0x8C
    bool mUnk90;         // 0x90
};

void ReadPropsA19688(PropsA19688* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A19688");

// 0x7100A19688
void ReadPropsA19688(PropsA19688* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8914459C:
            ReadCurveInto(&p->mUnk08, in, scope);
            break;
        case 0x79647C07:
            ReadCurveInto(&p->mUnk38, in, scope);
            break;
        case 0x35CEAF26:
            Fn_7100A19800(&p->mUnk68, in, scope);
            break;
        case 0x40A58773:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xF2A1761E:
            ReadBool(&p->mUnk90, in, scope);
            break;
        case 0xCA0D4C4E:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
