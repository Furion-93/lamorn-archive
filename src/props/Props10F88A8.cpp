// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");

struct Props10F88A8 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u8 mUnk38[0x10];       // 0x38
    u8 mUnk48[0x10];       // 0x48
    f32 mUnk58;            // 0x58
    f32 mUnk5C;            // 0x5C
};

void ReadProps10F88A8(Props10F88A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010F88A8");

// 0x71010F88A8
[[gnu::cold]] void ReadProps10F88A8(Props10F88A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC04E8FAC:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0x05C83472:
            Fn_71010EB1C0(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xC27EAF39:
            Fn_71010EB1C0(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xBEB6AB52:
            ReadFloat(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0xCBC75FC8:
            ReadFloat(&p->mUnk5C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
