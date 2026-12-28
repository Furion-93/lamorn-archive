// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void LoadProps7B26CC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props7B26CC4LoadER12CInputStreamRK14LooseDataScope");

struct Props7B2638 {
    u8 _00[0x8];
    u8 mProps08[0x1];  // 0x08
};

void ReadProps7B2638(Props7B2638* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B2638");

// 0x71007B2638
void ReadProps7B2638(Props7B2638* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5F595FE7:
            LoadProps7B26CC(&p->mProps08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
