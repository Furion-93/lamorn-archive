// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props756BA4 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    f32 mUnk40;            // 0x40
    bool mUnk44;           // 0x44
};

void ReadProps756BA4(Props756BA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100756BA4");

// 0x7100756BA4
void ReadProps756BA4(Props756BA4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 2667
        u16 size = ReadShortHot(in);  // count 2667
        switch (id) {  // count 2667
        case 0xDEEC5AC3:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x15F7BC66:
            ReadFloat(&p->mUnk40, in, scope);  // count 666
            break;  // count 666
        case 0xD3CB67F5:
            ReadBool(&p->mUnk44, in, scope);  // count 444
            break;  // count 444
        case 0xDA1FFF62:
            ReadFloat(&p->mUnk3C, in, scope);  // count 296
            break;  // count 296
        case 0x27E5B519:
            ReadFloat(&p->mUnk38, in, scope);  // count 197
            break;  // count 197
        default:
            in.Skip(size);  // count 64
            break;  // count 64
        }
    }
}
