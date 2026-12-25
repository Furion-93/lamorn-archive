// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100B045F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B045F0");

struct Blob1 {
    u8 mData[1];
};

struct PropsD033D8 {
    Blob1 mUnk00;  // 0x00
};

void Fn_7100D033D8(PropsD033D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D033D8");

// 0x7100D033D8
void Fn_7100D033D8(PropsD033D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xF829E162:
            Fn_7100B045F0(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
