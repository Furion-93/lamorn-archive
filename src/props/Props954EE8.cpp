// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100954F80(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100954F80");

struct Blob1 {
    u8 mData[1];
};

struct Props954EE8 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_7100954EE8(Props954EE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100954EE8");

// 0x7100954EE8
void Fn_7100954EE8(Props954EE8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D5E0202:
            Fn_7100954F80(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
