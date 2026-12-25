// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009B8700(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B8700");

struct Blob1 {
    u8 mData[1];
};

struct Props9B8668 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71009B8668(Props9B8668* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B8668");

// 0x71009B8668
void Fn_71009B8668(Props9B8668* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCFD6BA83:
            Fn_71009B8700(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
