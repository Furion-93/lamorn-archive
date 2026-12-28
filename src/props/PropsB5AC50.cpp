// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct PropsB5AC50 {
    u8 _00[0x8];
    u8 mProps08[0x2C];     // 0x08
    u8 mProps34[0x24];     // 0x34
    StreamCurve mCurve58;  // 0x58
    f32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
    bool mUnk90;           // 0x90
    bool mUnk91;           // 0x91
    bool mUnk92;           // 0x92
};

void ReadPropsB5AC50(PropsB5AC50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5AC50");

// 0x7100B5AC50
[[gnu::cold]] void ReadPropsB5AC50(PropsB5AC50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x21845C9C:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x6E01092F:
            ReadBool(&p->mUnk90, in, scope);
            break;
        case 0xC2458474:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xFAFFBB97:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xAC189F2D:
            ReadCurveInto(&p->mCurve58, in, scope);
            break;
        case 0xAB650391:
            ReadProperties5D7D38(&p->mProps34, in, scope);
            break;
        case 0xBB63865B:
            ReadBool(&p->mUnk92, in, scope);  // count 500
            break;  // count 500
        case 0x712F454E:
            ReadBool(&p->mUnk91, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 1001
            break;  // count 1001
        }
    }
}
