// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Props10D147C {
    u8 _00[0x8];
    u8 mProps08[0x80];     // 0x08
    StreamCurve mCurve88;  // 0x88
    f32 mUnkB8;            // 0xB8
    bool mUnkBC;           // 0xBC
};

void ReadProps10D147C(Props10D147C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010D147C");

// 0x71010D147C
[[gnu::cold]] void ReadProps10D147C(Props10D147C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x61155FA0:
            ReadProps7FBC18(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x1415B224:
            ReadCurveInto(&p->mCurve88, in, scope);  // count 10000
            break;  // count 10000
        case 0xEC48747C:
            ReadFloat(&p->mUnkB8, in, scope);  // count 10000
            break;  // count 10000
        case 0xAAF10644:
            ReadBool(&p->mUnkBC, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
