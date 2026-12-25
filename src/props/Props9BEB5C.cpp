// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009BEC38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009BEC38");

struct Blob1 {
    u8 mData[1];
};
struct Blob288 {
    u8 mData[288];
};

struct Props9BEB5C {
    u8 mPadUnk00[0x8];
    Blob288 mUnk08;  // 0x08
    Blob288 mUnk128;  // 0x128
    Blob1 mUnk248;  // 0x248
};

void Fn_71009BEB5C(Props9BEB5C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009BEB5C");

// 0x71009BEB5C
void Fn_71009BEB5C(Props9BEB5C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x54C1D6D0:
            Fn_71009BEC38(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x5083C2CA:
            Fn_71009BEC38(&p->mUnk128, in, scope);  // count 1000
            break;  // count 1000
        case 0xCC42E12B:
            Fn_71009BEC38(&p->mUnk248, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
