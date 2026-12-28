// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsA9663C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;   // 0x08
    IdAndGuid mIdGuid1C;   // 0x1C
    IdAndGuid mIdGuid30;   // 0x30
    u8 _44[0x4];
    StreamCurve mCurve48;  // 0x48
    StreamVec3 mUnk78;     // 0x78
    f32 mUnk84;            // 0x84
    f32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
};

void ReadPropsA9663C(PropsA9663C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9663C");

// 0x7100A9663C
void ReadPropsA9663C(PropsA9663C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0591FC5E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0xE74A36AD:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x4E2A5A39:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0xA7E62CA1:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x1108274A:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x27D673CE:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x08960BEB:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x26818D1E:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
