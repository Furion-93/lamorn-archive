// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100973F70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973F70");
void Fn_7100973FF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973FF0");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props973E80 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob1 mUnk48;  // 0x48
};

void Fn_7100973E80(Props973E80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973E80");

// 0x7100973E80
[[gnu::cold]] void Fn_7100973E80(Props973E80* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC58F44BB:
            Fn_7100973F70(&p->mUnk08, in, scope);
            break;
        case 0xBA969315:
            Fn_7100973FF0(&p->mUnk28, in, scope);
            break;
        case 0x635870BC:
            Fn_7100973F70(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
