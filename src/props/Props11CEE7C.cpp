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

struct Props11CEE7C {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob24 mUnk30;  // 0x30
    Blob24 mUnk48;  // 0x48
    Blob24 mUnk60;  // 0x60
    Blob1 mUnk78;  // 0x78
};

void ReadProps11CEE7C(Props11CEE7C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011CEE7C
void ReadProps11CEE7C(Props11CEE7C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x20F533DF:
            Fn_71011CF150(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xB1EE4E9F:
            Fn_71011CF150(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xA718BC07:
            Fn_71011CF150(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0xF76C40EA:
            Fn_71011CF150(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x4CCE57F2:
            Fn_71011CF150(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0x261F4C34:
            Fn_71011CF150(&p->mUnk78, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
