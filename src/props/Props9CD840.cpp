// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum9CD980(CInputStream& in) __asm__("Fn_71009CD980");

struct Props9CD840 {
    StreamVec3 mUnk00;     // 0x00
    u8 _0C[0x4];
    StreamCurve mCurve10;  // 0x10
    f32 mUnk40;            // 0x40
    u32 mEnum44;           // 0x44
};

void ReadProps9CD840(Props9CD840* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CD840
void ReadProps9CD840(Props9CD840* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2406
        u16 size = in.ReadShort();  // count 2406
        switch (id) {  // count 2406
        case 0xC52CD6BD:
            ReadCurveInto(&p->mCurve10, in, scope);
            break;
        case 0xFBB70F91:
            p->mEnum44 = ReadEnum9CD980(in);  // count 666
            break;  // count 666
        case 0xB12CF31F:
            {
                StreamVec3 tmp;  // count 444
                ReadVec3(&tmp, in);  // count 444
                p->mUnk00.CopyFrom(tmp);  // count 444
            }
            break;  // count 444
        case 0x11C0BA29:
            ReadFloat(&p->mUnk40, in, scope);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
