// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps778E30(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps778E30P11Props778E30R12CInputStreamRK14LooseDataScope");

struct Props8EDAB0 {
    u8 _00[0x8];
    u8 mProps08[0x1];  // 0x08
};

void ReadProps8EDAB0(Props8EDAB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EDAB0");

// 0x71008EDAB0
void ReadProps8EDAB0(Props8EDAB0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDAA42F79:
            ReadProps778E30(&p->mProps08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
