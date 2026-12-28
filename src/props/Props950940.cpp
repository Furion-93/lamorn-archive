// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props950940 {
    u8 _00[0x8];
    u8 mUnk08[0x1];  // 0x08
};

void ReadProps950940(Props950940* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100950940");

// 0x7100950940
void ReadProps950940(Props950940* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x50D70B6C:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
