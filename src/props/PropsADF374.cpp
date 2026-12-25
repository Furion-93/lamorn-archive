// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsADF374 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
};

void Fn_7100ADF374(PropsADF374* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADF374");

// 0x7100ADF374
[[gnu::cold]] void Fn_7100ADF374(PropsADF374* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0x1B2E41D4:
            Fn_710053A930(&p->mUnk18, in, scope);  // count 64
            break;  // count 64
        case 0x7712813B:
            {
                Blob16 tmp;  // count 32
                Fn_7100144F8C(&tmp, in);  // count 32
                p->mUnk08 = tmp;  // count 32
            }
            break;  // count 32
        default:
            in.Skip(size);  // count 32
            break;  // count 32
        }
    }
}
