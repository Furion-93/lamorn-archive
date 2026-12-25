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

struct Props11CAB64 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
};

void Fn_71011CAB64(Props11CAB64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CAB64");

// 0x71011CAB64
void Fn_71011CAB64(Props11CAB64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xF5EFEA01:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xC7781BBC:
            Fn_71003628D0(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
