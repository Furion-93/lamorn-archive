// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_Props7B26CC_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props7B26CC4LoadER12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props7B2638 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71007B2638(Props7B2638* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B2638");

// 0x71007B2638
void Fn_71007B2638(Props7B2638* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5F595FE7:
            Fn_Props7B26CC_Load(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
