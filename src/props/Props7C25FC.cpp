// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps7C2690(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7C2690P11Props7C2690R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props7C25FC {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71007C25FC(Props7C25FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C25FC");

// 0x71007C25FC
void Fn_71007C25FC(Props7C25FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB67AD5AE:
            Fn_ReadProps7C2690(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
