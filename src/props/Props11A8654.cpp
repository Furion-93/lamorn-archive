// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D2378(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D2378");

struct Blob1 {
    u8 mData[1];
};
struct Blob240 {
    u8 mData[240];
};

struct Props11A8654 {
    u8 mPadUnk00[0x8];
    Blob240 mUnk08;  // 0x08
    Blob1 mUnkF8;  // 0xF8
};

void Fn_71011A8654(Props11A8654* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011A8654");

// 0x71011A8654
void Fn_71011A8654(Props11A8654* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x05DCF0F9:
            Fn_71011D2378(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x7F58EC2C:
            Fn_71011D2378(&p->mUnkF8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
