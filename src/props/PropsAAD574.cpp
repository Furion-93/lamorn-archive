// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void ReadProps94500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");

struct PropsAAD574 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    u8 mProps68[0xD0];     // 0x68
    IdAndGuid mIdGuid138;  // 0x138
    IdAndGuid mIdGuid14C;  // 0x14C
    IdAndGuid mIdGuid160;  // 0x160
    u8 _174[0x4];
    u8 mUnk178[0x10];      // 0x178
    f32 mUnk188;           // 0x188
    f32 mUnk18C;           // 0x18C
    f32 mUnk190;           // 0x190
    f32 mUnk194;           // 0x194
};

void ReadPropsAAD574(PropsAAD574* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAD574");

// 0x7100AAD574
[[gnu::cold]] void ReadPropsAAD574(PropsAAD574* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x45088CF4:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0x43F4F96A:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 1000
            break;  // count 1000
        case 0xF06DFB83:
            ReadProps94500C(&p->mProps68, in, scope);  // count 1000
            break;  // count 1000
        case 0xE43A5EFC:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid138 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x02C57209:
            Fn_710076EAF0(&p->mUnk178, in, scope);  // count 1000
            break;  // count 1000
        case 0x7FCF374E:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid14C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x7C24F052:
            ReadFloat(&p->mUnk188, in, scope);  // count 1000
            break;  // count 1000
        case 0xF80F3381:
            ReadFloat(&p->mUnk18C, in, scope);  // count 1000
            break;  // count 1000
        case 0x4F55FDC6:
            ReadFloat(&p->mUnk190, in, scope);  // count 1000
            break;  // count 1000
        case 0x9CBA554F:
            ReadFloat(&p->mUnk194, in, scope);  // count 1000
            break;  // count 1000
        case 0xA0A495CF:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid160 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
