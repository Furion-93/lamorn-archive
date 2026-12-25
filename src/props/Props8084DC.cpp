// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};

struct Props8084DC {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71008084DC(Props8084DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008084DC");

// 0x71008084DC
void Fn_71008084DC(Props8084DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB9A78048:
            Fn_ReadSharedRef(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
