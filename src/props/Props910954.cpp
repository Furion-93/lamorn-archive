// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props910954 {
    u8 _00[0x8];
    u8 mUnk08[0x1];  // 0x08
};

void ReadProps910954(Props910954* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100910954");

// 0x7100910954
void ReadProps910954(Props910954* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x79C347F3:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
