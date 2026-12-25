// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props5BA6C0 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob1 mUnk08;  // 0x08
};

void ReadProps5BA6C0(Props5BA6C0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005BA6C0
[[gnu::cold]] void ReadProps5BA6C0(Props5BA6C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xCB2D046A:
            Fn_71003628D0(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        case 0xF5723779:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 1
            break;  // count 1
        case 0x32F0B274:
            Fn_71003628D0(&p->mUnk08, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
