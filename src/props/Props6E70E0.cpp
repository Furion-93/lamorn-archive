// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Blob1 {
    u8 mData[1];
};

struct Props6E70E0 {
    Blob1 mUnk00;  // 0x00
};

void Fn_71006E70E0(Props6E70E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E70E0");

// 0x71006E70E0
void Fn_71006E70E0(Props6E70E0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xADA9AD12:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
