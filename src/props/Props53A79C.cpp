// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");

struct Blob1 {
    u8 mData[1];
};

struct Props53A79C {
    Blob1 mUnk00;  // 0x00
};

void ReadProps53A79C(Props53A79C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710053A79C
void ReadProps53A79C(Props53A79C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xFC22AD62:
            Fn_710053A930(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
