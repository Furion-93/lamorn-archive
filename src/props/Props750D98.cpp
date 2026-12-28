// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Props750D98 {
    u8 _00[0x8];
    u8 mProps08[0x20];     // 0x08
    StreamCurve mCurve28;  // 0x28
    f32 mUnk58;            // 0x58
    bool mUnk5C;           // 0x5C
};

void ReadProps750D98(Props750D98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100750D98");

// 0x7100750D98
void ReadProps750D98(Props750D98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 3422
        u16 size = ReadShortHot(in);  // count 3422
        switch (id) {  // count 3422
        case 0xE28CFBDB:
            ReadProps599B20(&p->mProps08, in, scope);  // count 2000
            break;  // count 2000
        case 0x7D09F3A5:
            ReadBool(&p->mUnk5C, in, scope);  // count 444
            break;  // count 444
        case 0x7076A0D6:
            ReadCurveInto(&p->mCurve28, in, scope);  // count 666
            break;  // count 666
        case 0x12B9D381:
            ReadFloat(&p->mUnk58, in, scope);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
