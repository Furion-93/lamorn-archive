// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_7101032C40(CInputStream& in) __asm__("Fn_7101032C40");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA0A910 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100A0A910(PropsA0A910* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0A910");

// 0x7100A0A910
void Fn_7100A0A910(PropsA0A910* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD0354689:
            p->mUnk08 = Fn_7101032C40(in);
            break;
        case 0x1FCF265A:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        case 0x0EAF841E:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
