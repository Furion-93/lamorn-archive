// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void ReadPropsB2C898(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsB2C898P11PropsB2C898R12CInputStreamRK14LooseDataScope");

struct PropsB2C7D0 {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    u8 mProps88[0x1];   // 0x88
};

void ReadPropsB2C7D0(PropsB2C7D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B2C7D0");

// 0x7100B2C7D0
[[gnu::cold]] void ReadPropsB2C7D0(PropsB2C7D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xF12DB60E:
            ReadProps7FBC18(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x8566E7DF:
            ReadPropsB2C898(&p->mProps88, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
