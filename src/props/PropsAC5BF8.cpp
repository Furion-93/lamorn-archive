// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsAC5BF8 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    IdAndGuid mIdGuid38;   // 0x38
    u32 mFlags4C;          // 0x4C
    f32 mUnk50;            // 0x50
    f32 mUnk54;            // 0x54
    f32 mUnk58;            // 0x58
    f32 mUnk5C;            // 0x5C
    f32 mUnk60;            // 0x60
    f32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    bool mUnk6C;           // 0x6C
    bool mUnk6D;           // 0x6D
};

void ReadPropsAC5BF8(PropsAC5BF8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC5BF8");

// 0x7100AC5BF8
[[gnu::cold]] void ReadPropsAC5BF8(PropsAC5BF8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x1A5A0C3A:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0x21B547FB:
            {
                u32 tmp;  // count 1000
                ReadByteFlags(&tmp, in);  // count 1000
                p->mFlags4C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x33483084:
            ReadFloat(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        case 0x5549D1A8:
            ReadFloat(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0x98CD958C:
            ReadFloat(&p->mUnk5C, in, scope);  // count 1000
            break;  // count 1000
        case 0x60D7C31A:
            ReadFloat(&p->mUnk50, in, scope);  // cold
            break;  // cold
        case 0x76098B6E:
            ReadFloat(&p->mUnk60, in, scope);  // count 1000
            break;  // count 1000
        case 0x38375352:
            ReadFloat(&p->mUnk64, in, scope);  // count 1000
            break;  // count 1000
        case 0x3EC66722:
            ReadBool(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0xB1D7C65B:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid38 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xC852B6D1:
            ReadBool(&p->mUnk6D, in, scope);  // count 1000
            break;  // count 1000
        case 0xC9C845FF:
            ReadFloat(&p->mUnk68, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
