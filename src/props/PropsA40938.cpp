// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsA40938 {
    u8 _00[0x8];
    StreamCurve mCurve08;    // 0x08
    StreamString mString38;  // 0x38
    u32 mUnk50;              // 0x50
    f32 mUnk54;              // 0x54
    f32 mUnk58;              // 0x58
    f32 mUnk5C;              // 0x5C
    bool mUnk60;             // 0x60
    bool mUnk61;             // 0x61
};

void ReadPropsA40938(PropsA40938* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A40938");

// 0x7100A40938
void ReadPropsA40938(PropsA40938* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE10C5D7C:
            ReadBool(&p->mUnk61, in, scope);
            break;
        case 0x3BA3D2CB:
            ReadString(&p->mString38, in, scope);
            break;
        case 0x9C049B37:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xEA07CCC0:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x86476B94:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0xA0BA4DD9:
            ReadBool(&p->mUnk60, in, scope);
            break;
        case 0xB3153E94:
            ReadLongValue(&p->mUnk50, in, scope);
            break;
        case 0x0B185B14:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
