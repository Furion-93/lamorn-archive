// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_7100A421A0(CInputStream& in) __asm__("Fn_7100A421A0");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct PropsA41FDC {
    u8 _00[0x8];
    u8 mProps08[0x18];     // 0x08
    StreamCurve mCurve20;  // 0x20
    StreamCurve mCurve50;  // 0x50
    u32 mUnk80;            // 0x80
    f32 mUnk84;            // 0x84
    f32 mUnk88;            // 0x88
    bool mUnk8C;           // 0x8C
    bool mUnk8D;           // 0x8D
};

void ReadPropsA41FDC(PropsA41FDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A41FDC");

// 0x7100A41FDC
[[gnu::cold]] void ReadPropsA41FDC(PropsA41FDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD43415B5:
            ReadProps7F1D4C(&p->mProps08, in, scope);  // count 2961
            break;  // count 2961
        case 0x20A365A5:
            ReadCurveInto(&p->mCurve20, in, scope);  // count 2961
            break;  // count 2961
        case 0xEF309C61:
            ReadCurveInto(&p->mCurve50, in, scope);  // count 2961
            break;  // count 2961
        case 0x695FA98E:
            ReadFloat(&p->mUnk84, in, scope);  // count 1
            break;  // count 1
        case 0x2F61C44B:
            p->mUnk80 = Fn_7100A421A0(in);  // count 2962
            break;  // count 2962
        case 0x70F742FB:
            ReadFloat(&p->mUnk88, in, scope);  // count 2960
            break;  // count 2960
        case 0x89B8B5C3:
            ReadBool(&p->mUnk8D, in, scope);  // count 16
            break;  // count 16
        case 0x2269C05D:
            ReadBool(&p->mUnk8C, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
