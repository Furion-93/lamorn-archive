// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArrayACDF30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACDF30");

struct PropsACDE98 {
    u8 mArray00[0x1];  // 0x00
};

void ReadPropsACDE98(PropsACDE98* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100ACDE98
void ReadPropsACDE98(PropsACDE98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x41B935EF:
            ReadArrayACDF30(&p->mArray00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
