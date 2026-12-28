// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties4BBB84(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties4BBB84P16Properties4BBB84R12CInputStream");

struct Props857B68 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u8 mProps38[0x8];      // 0x38
    f32 mUnk40;            // 0x40
    bool mUnk44;           // 0x44
};

void ReadProps857B68(Props857B68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100857B68");

// 0x7100857B68
void ReadProps857B68(Props857B68* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x820CECD1:
            ReadProperties4BBB84(&p->mProps38, in, scope);
            break;
        case 0x5B95B931:
            ReadBool(&p->mUnk44, in, scope);  // count 8
            break;  // count 8
        case 0xEB93B322:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10
            break;  // count 10
        case 0x0A72CB5F:
            ReadFloat(&p->mUnk40, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
