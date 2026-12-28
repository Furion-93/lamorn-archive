// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsA13B68 {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    f32 mUnk60;            // 0x60
    f32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
};

void ReadPropsA13B68(PropsA13B68* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A13B68
[[gnu::cold]] void ReadPropsA13B68(PropsA13B68* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xC50D7D47:
            ReadCurveInto(&p->mCurve30, in, scope);  // count 8000
            break;  // count 8000
        case 0x11AE1EE9:
            ReadFloat(&p->mUnk68, in, scope);  // count 2000
            break;  // count 2000
        case 0x17D1BEE7:
            ReadFloat(&p->mUnk60, in, scope);  // count 8000
            break;  // count 8000
        case 0xA2997AAB:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 8000
            break;  // count 8000
        case 0x75C2954A:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0xD0B7961B:
            ReadFloat(&p->mUnk6C, in, scope);  // count 4000
            break;  // count 4000
        case 0x4E765482:
            ReadFloat(&p->mUnk64, in, scope);  // count 4444
            break;  // count 4444
        default:
            in.Skip(size);  // count 500
            break;  // count 500
        }
    }
}
