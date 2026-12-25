// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008887D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008887D0");

struct Blob1 {
    u8 mData[1];
};

struct Props88872C {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_710088872C(Props88872C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088872C");

// 0x710088872C
void Fn_710088872C(Props88872C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1DAC4BBE:
            Fn_71008887D0(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
