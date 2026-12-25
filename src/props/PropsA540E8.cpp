// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Blob264 {
    u8 mData[264];
};

struct PropsA540E8 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    u32 mUnk110;  // 0x110
};

void Fn_7100A540E8(PropsA540E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A540E8");

// 0x7100A540E8
void Fn_7100A540E8(PropsA540E8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x40046704:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 3333
            break;  // count 3333
        case 0xCFED34E8:
            p->mUnk110 = Fn_ReadEnum618190(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
