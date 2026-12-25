// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Blob1 {
    u8 mData[1];
};

struct PropsAF0B1C {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_7100AF0B1C(PropsAF0B1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF0B1C");

// 0x7100AF0B1C
void Fn_7100AF0B1C(PropsAF0B1C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xB86DEA5D:
            Fn_710061A140(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
