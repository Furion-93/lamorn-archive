// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Props980E4C {
    u8 _00[0x8];
    u8 mUnk08[0x10];       // 0x08
    u8 mList18[0x20];      // 0x18
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
    bool mUnk6C;           // 0x6C
};

void ReadProps980E4C(Props980E4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100980E4C");

// 0x7100980E4C
[[gnu::cold]] void ReadProps980E4C(Props980E4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 8000
        switch (id) {
        case 0xA1E49E96:
            ReadSharedById(&p->mUnk08, in, scope);  // count 300000000
            break;
        case 0xB260B13D:
            ReadFloat(&p->mUnk68, in, scope);  // count 18750000
            break;
        case 0xDED556F0:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 300000000
            break;
        case 0x1B7C76E9:
            ReadBool(&p->mUnk6C, in, scope);  // count 300000000
            break;
        case 0x5AFCDEE4:
            ReadSharedList61A140(&p->mList18, in, scope);  // count 18750000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
