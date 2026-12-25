// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties6E58E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties6E58E4P16Properties6E58E4R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props8032E8 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71008032E8(Props8032E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008032E8");

// 0x71008032E8
void Fn_71008032E8(Props8032E8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9867E030:
            Fn_ReadProperties6E58E4(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
