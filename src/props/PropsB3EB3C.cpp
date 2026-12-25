// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct PropsB3EB3C {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void Fn_7100B3EB3C(PropsB3EB3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B3EB3C");

// 0x7100B3EB3C
void Fn_7100B3EB3C(PropsB3EB3C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3A640C07:
            p->mUnk08 = Fn_ReadEnum5D5A50(in);
            break;
        case 0x58C02ED4:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
