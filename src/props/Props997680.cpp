// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps997714(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps997714P11Props997714R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props997680 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_7100997680(Props997680* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100997680");

// 0x7100997680
void Fn_7100997680(Props997680* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF8AD36DF:
            Fn_ReadProps997714(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
