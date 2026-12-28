// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");

struct PropsA6F880 {
    StreamCurve mCurve00;  // 0x00
    u8 mUnk30[0x20];       // 0x30
    IdAndGuid mIdGuid50;   // 0x50
    f32 mUnk64;            // 0x64
    u32 mUnk68;            // 0x68
    bool mUnk6C;           // 0x6C
};

void ReadPropsA6F880(PropsA6F880* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6F880");

// 0x7100A6F880
[[gnu::cold]] void ReadPropsA6F880(PropsA6F880* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1B3EAC1A:
            Fn_71006F2860(&p->mUnk30, in, scope);  // count 5997
            break;  // count 5997
        case 0xE84F4477:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 5998
            break;  // count 5998
        case 0x6ADEEF09:
            {
                IdAndGuid tmp;  // count 5999
                ReadIdAndGuid(&tmp, in);  // count 5999
                p->mIdGuid50 = tmp;  // count 5999
            }
            break;  // count 5999
        case 0x2DDA7A2C:
            ReadLongValue(&p->mUnk68, in, scope);  // count 2001
            break;  // count 2001
        case 0x8DFFE888:
            ReadBool(&p->mUnk6C, in, scope);
            break;
        case 0x6AFDFFE1:
            ReadFloat(&p->mUnk64, in, scope);  // count 5997
            break;  // count 5997
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
