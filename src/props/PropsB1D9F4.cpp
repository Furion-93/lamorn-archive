// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100889E60(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100889E60");

struct Blob1 {
    u8 mData[1];
};

struct PropsB1D9F4 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_7100B1D9F4(PropsB1D9F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B1D9F4");

// 0x7100B1D9F4
void Fn_7100B1D9F4(PropsB1D9F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xCE580254:
            Fn_7100889E60(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
