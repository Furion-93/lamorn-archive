// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_710048BAE0(CInputStream& in) __asm__("Fn_710048BAE0");

struct Props488CB8 {
    StreamCurve mUnk00;  // 0x00
    u32 mUnk30;          // 0x30
    f32 mUnk34;          // 0x34
    f32 mUnk38;          // 0x38
};

void ReadProps488CB8(Props488CB8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100488CB8
void ReadProps488CB8(Props488CB8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE6931BEC:
            p->mUnk30 = Fn_710048BAE0(in);
            break;
        case 0xAF6330E4:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x42725E72:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0x8C508680:
            ReadCurveInto(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
