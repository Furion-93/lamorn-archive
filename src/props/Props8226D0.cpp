// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps822764(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps822764P11Props822764R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props8226D0 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71008226D0(Props8226D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008226D0");

// 0x71008226D0
void Fn_71008226D0(Props8226D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x51C2E9D2:
            Fn_ReadProps822764(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
