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

struct Props9411C8 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void Fn_71009411C8(Props9411C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009411C8");

// 0x71009411C8
void Fn_71009411C8(Props9411C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x49E121D7:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xEBCCB973:
            Fn_71003628D0(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0xBA394C4B:
            Fn_71003628D0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xA05B5F53:
            Fn_71003628D0(&p->mUnk0C, in, scope);  // count 8000
            break;  // count 8000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
