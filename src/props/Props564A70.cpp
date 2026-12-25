// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");

struct Blob1 {
    u8 mData[1];
};
struct Blob40 {
    u8 mData[40];
};

struct Props564A70 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob40 mUnk30;  // 0x30
    Blob1 mUnk58;  // 0x58
};

void ReadProps564A70(Props564A70* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100564A70
void ReadProps564A70(Props564A70* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x12DFB01B:
            Fn_7100564C40(&p->mUnk08, in, scope);
            break;
        case 0xAED50C1C:
            Fn_7100564C40(&p->mUnk30, in, scope);
            break;
        case 0x97481346:
            Fn_7100564C40(&p->mUnk58, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
