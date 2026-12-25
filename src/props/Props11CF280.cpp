// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011CF150(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CF150");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props11CF280 {
    Blob24 mUnk00;  // 0x00
    Blob1 mUnk18;  // 0x18
};

void ReadProps11CF280(Props11CF280* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011CF280
void ReadProps11CF280(Props11CF280* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x710A9E16:
            Fn_71011CF150(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x71B1518A:
            Fn_71011CF150(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
