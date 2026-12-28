// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps997714(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps997714P11Props997714R12CInputStreamRK14LooseDataScope");

struct Props997680 {
    u8 _00[0x8];
    u8 mProps08[0x1];  // 0x08
};

void ReadProps997680(Props997680* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100997680");

// 0x7100997680
void ReadProps997680(Props997680* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF8AD36DF:
            ReadProps997714(&p->mProps08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
