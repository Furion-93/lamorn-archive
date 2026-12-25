// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_71004959F0(CInputStream& in) __asm__("Fn_71004959F0");
void Fn_7100FEB860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FEB860");
u32 Fn_7101032AB0(CInputStream& in) __asm__("Fn_7101032AB0");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsFEB744 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
};

void Fn_7100FEB744(PropsFEB744* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FEB744");

// 0x7100FEB744
[[gnu::cold]] void Fn_7100FEB744(PropsFEB744* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x55265C46:
            Fn_7100FEB860(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x6DCACC36:
            Fn_71003628D0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x078C13D9:
            p->mUnk2C = Fn_71004959F0(in);  // count 10000
            break;  // count 10000
        case 0x688AFBDB:
            p->mUnk28 = Fn_7101032AB0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
