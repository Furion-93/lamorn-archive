// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A18370(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A18370");

struct Blob1 {
    u8 mData[1];
};

struct PropsA182D8 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_7100A182D8(PropsA182D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A182D8");

// 0x7100A182D8
void Fn_7100A182D8(PropsA182D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x25AF54FD:
            Fn_7100A18370(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
