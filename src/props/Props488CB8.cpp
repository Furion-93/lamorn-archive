// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum48BAE0(CInputStream& in) __asm__("Fn_710048BAE0");

struct Props488CB8 {
    StreamCurve mCurve00;  // 0x00
    u32 mEnum30;           // 0x30
    f32 mUnk34;            // 0x34
    f32 mUnk38;            // 0x38
};

void ReadProps488CB8(Props488CB8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100488CB8
[[gnu::cold]] void ReadProps488CB8(Props488CB8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xE6931BEC:
            p->mEnum30 = ReadEnum48BAE0(in);  // count 1100962520
            break;
        case 0x42725E72:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0x8C508680:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 848896999
            break;
        case 0xAF6330E4:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
}
