// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadSharedRefGot(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z16ReadSharedRefGotP10TSharedPtrIvEP12CInputStreamPv");

struct Props8B3E64 {
    u8 _00[0x8];
    u8 mUnk08[0x1];  // 0x08
};

void ReadProps8B3E64(Props8B3E64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008B3E64");

// 0x71008B3E64
void ReadProps8B3E64(Props8B3E64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6D949298:
            ReadSharedRefGot(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
