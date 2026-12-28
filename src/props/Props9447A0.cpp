// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props9447A0 {
    u8 _00[0x8];
    u8 mProps08[0x30];     // 0x08
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    bool mUnk74;           // 0x74
};

void ReadProps9447A0(Props9447A0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009447A0");

// 0x71009447A0
[[gnu::cold]] void ReadProps9447A0(Props9447A0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x18F8C1F0:
            ReadProperties5D78BC(&p->mProps08, in, scope);  // count 4000
            break;  // count 4000
        case 0x67F1F17E:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 4444
            break;  // count 4444
        case 0x645948E1:
            ReadFloat(&p->mUnk68, in, scope);  // count 4000
            break;  // count 4000
        case 0xE2037515:
            ReadFloat(&p->mUnk6C, in, scope);  // count 4000
            break;  // count 4000
        case 0x8186C7E5:
            ReadFloat(&p->mUnk70, in, scope);  // count 4000
            break;  // count 4000
        case 0xA05BF916:
            ReadBool(&p->mUnk74, in, scope);  // count 1316
            break;  // count 1316
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
