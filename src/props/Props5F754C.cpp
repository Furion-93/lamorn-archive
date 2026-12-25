// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005F76F8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005F76F8");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props5F754C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
};

void ReadProps5F754C(Props5F754C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005F754C
void ReadProps5F754C(Props5F754C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x27FECACA:
            Fn_71005F76F8(&p->mUnk08, in, scope);
            break;
        case 0x439D2EAA:
            Fn_71005F76F8(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
