// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum8A22E0(CInputStream& in) __asm__("Fn_71008A22E0");
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Props1183A48 {
    u8 _00[0x8];
    u8 mProps08[0x40];     // 0x08
    u8 mProps48[0x48];     // 0x48
    StreamCurve mCurve90;  // 0x90
    u32 mEnumC0;           // 0xC0
    f32 mUnkC4;            // 0xC4
};

void ReadProps1183A48(Props1183A48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101183A48");

// 0x7101183A48
[[gnu::cold]] void ReadProps1183A48(Props1183A48* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x16F7695B:
            ReadProps8F5E94(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x58604FC4:
            ReadProps6BD6D0(&p->mProps48, in, scope);  // count 10000
            break;  // count 10000
        case 0x85FD7324:
            ReadCurveInto(&p->mCurve90, in, scope);  // count 10000
            break;  // count 10000
        case 0x8A606BB9:
            p->mEnumC0 = ReadEnum8A22E0(in);  // count 10000
            break;  // count 10000
        case 0x92EBEE6F:
            ReadFloat(&p->mUnkC4, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
