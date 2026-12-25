// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadLongSkipBlock(void* out, CInputStream& in) __asm__("_Z17ReadLongSkipBlockPjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};

struct Props45CD7C {
    Blob4 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void Fn_710045CD7C(Props45CD7C* p, CInputStream& in) __asm__("Fn_710045CD7C");

// 0x710045CD7C
void Fn_710045CD7C(Props45CD7C* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x59345351:
            {
                Blob4 tmp;
                Fn_ReadLongSkipBlock(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x423888BD:
            p->mUnk04 = ReadLongHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
