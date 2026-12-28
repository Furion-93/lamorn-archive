// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadPropsA281CC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA281CCP11PropsA281CCR12CInputStreamRK14LooseDataScope");

struct Props10ACBE8 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    u8 mProps98[0x8];      // 0x98
    u8 mUnkA0[0x30];       // 0xA0
    f32 mUnkD0;            // 0xD0
    bool mUnkD4;           // 0xD4
    bool mUnkD5;           // 0xD5
};

void ReadProps10ACBE8(Props10ACBE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010ACBE8");

// 0x71010ACBE8
[[gnu::cold]] void ReadProps10ACBE8(Props10ACBE8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD79355FF:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC22A7AD9:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 1000
            break;  // count 1000
        case 0xDDC6288C:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 1000
            break;  // count 1000
        case 0x6F2D7DF1:
            ReadPropsA281CC(&p->mProps98, in, scope);  // count 1000
            break;  // count 1000
        case 0x22C89235:
            Fn_71004C7AD8(&p->mUnkA0, in, scope);  // count 1000
            break;  // count 1000
        case 0x685EF9A7:
            ReadFloat(&p->mUnkD0, in, scope);  // count 1000
            break;  // count 1000
        case 0xAA7B3AF0:
            ReadBool(&p->mUnkD4, in, scope);  // count 1000
            break;  // count 1000
        case 0x3EE50EA6:
            ReadBool(&p->mUnkD5, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
