// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProperties6E58E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties6E58E4P16Properties6E58E4R12CInputStreamRK14LooseDataScope");

struct Props8032E8 {
    u8 _00[0x8];
    u8 mProps08[0x1];  // 0x08
};

void ReadProps8032E8(Props8032E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008032E8");

// 0x71008032E8
void ReadProps8032E8(Props8032E8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9867E030:
            ReadProperties6E58E4(&p->mProps08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
