// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100562FF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100562FF0");

struct Blob1 {
    u8 mData[1];
};
struct Blob80 {
    u8 mData[80];
};

struct Props5620B0 {
    Blob80 mUnk00;  // 0x00
    Blob1 mUnk50;  // 0x50
};

void ReadProps5620B0(Props5620B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005620B0
void ReadProps5620B0(Props5620B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xB915CD01:
            Fn_7100562FF0(&p->mUnk00, in, scope);
            break;
        case 0x3813D178:
            Fn_7100562FF0(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
